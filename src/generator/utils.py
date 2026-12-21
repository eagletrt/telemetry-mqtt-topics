"""Helpers of the generator: topics tree parsing, docs and template filters.

The ``py_*`` helpers build the generated Python code, the others the C++ code
and the documentation.
"""

import re
import sys
import textwrap
from typing import TextIO

from graphviz import Source

# Longest string literal piece written in the generated Python code, so that
# its lines stay within the line length that ruff, yapf and pylint accept.
PY_MAX_LITERAL_LENGTH = 60


def generate_readme(file: TextIO) -> None:
    """Write the readme of the generated files to ``file``."""
    file.write("# Topics\n\n")
    file.write("## Graph\n\n")
    file.write("![Graph](topics.png)\n\n")
    file.write("## Full description\n\n")
    file.write("See [docs.md](docs.md) for full description\n\n")


def generate_dot(topics: list[dict], filename: str) -> None:
    """Render the graph of the topics tree to ``filename``.png."""
    topics_dot = [
        '"' + '" -- "'.join(el["topic"].split("/")[-2:]) + '"' for el in topics
    ]
    topics_dot = ";\n".join(topics_dot)

    out_str = f"""graph {{
    {topics_dot}
    }}"""
    s = Source(out_str, format="png")
    s.render(outfile=filename + ".png")


def generate_docs(topics: list[dict], file: TextIO) -> None:
    """Write the full description of the topics to ``file``."""
    file.write("# Topics\n\n")
    for topic in topics:
        file.write(f"## {topic['alias'].replace('<', '&lt;')}\n")
        file.write(f"### {topic['topic'].replace('<', '&lt;')}\n")
        file.write(f"> {topic['description'].replace('<', '&lt;')}\n")
        file.write(f"- **Quality of Service**: {topic['qos']}\n")
        file.write("- **Subscribe Roles**: ")
        for sub_role in topic["subscribe_roles"]:
            file.write(f"{sub_role} ")
        file.write("- **Publish Roles**: ")
        for pub_role in topic["publish_roles"]:
            file.write(f"{pub_role} ")
        file.write("\n- **Retain**: ")
        file.write("Yes" if topic["retain"] else "No")
        file.write("\n- **Variables**:\n")
        for variable in topic["variables"]:
            file.write(variable)
        file.write("\n")


def _inherited(field: str, node: dict, parent_config: dict, default):
    """Return the node's ``field``, else its parent's, else ``default``."""
    if field in node:
        return node[field]
    return parent_config.get(field, default)


def parse_report_tree(key: str, node: dict, parent_config: dict) -> list:
    """Flatten the topics tree under ``key`` into a list of topics.

    Each topic inherits the qos, retain and roles of its parent topic when it
    does not define them, and adds its variables to its parent's.
    """
    topic = key
    # Concatenate with parent topic
    if "topic" in parent_config:
        topic = parent_config["topic"] + "/" + key
    if "alias" not in node:
        print("Alias not defined for topic: " + topic)
        sys.exit(1)

    variables = []
    variables.extend(parent_config.get("variables", []))
    variables.extend(node.get("variables", []))

    parsed_node = {
        "topic": topic,
        "alias": node["alias"],
        "description": node.get("description", ""),
        "qos": _inherited("qos", node, parent_config, 0),
        "subscribe_roles": _inherited("subscribe_roles", node, parent_config,
                                      []),
        "publish_roles": _inherited("publish_roles", node, parent_config, []),
        "retain": _inherited("retain", node, parent_config, False),
        "variables": variables,
    }

    topics = [parsed_node]

    # Recursive call to parse the subtopics
    for sub_key, sub_node in node.get("sub_topics", {}).items():
        topics.extend(parse_report_tree(sub_key, sub_node, parsed_node))

    return topics


def role_enum_name(role: str) -> str:
    """Return the C++ enum value name of ``role``."""
    return "role_" + re.sub(r"(?<!^)(?=[A-Z])", "_", role).lower()


def topic_enum_name(topic: str) -> str:
    """Return the C++ enum value name of the topic with alias ``topic``."""
    return re.sub(r"(?<!^)(?=[A-Z])", "_", topic).lower()


def topic_get_name(topic: str) -> str:
    """Return the C++ getter name of the topic with alias ``topic``."""
    return "GetTopic" + topic


def topic_get_variables(topic: dict) -> str:
    """Return the C++ parameters of the getter of ``topic``."""
    return ", ".join("const std::string& " + variable
                     for variable in topic["variables"])


def topic_get_variables_values(topic: dict) -> str:
    """Return the C++ arguments passed to the getter of ``topic``."""
    return ", ".join(topic["variables"])


def topic_topic_with_variables(topic: dict) -> str:
    """Return the C++ expression that builds the topic string of ``topic``."""
    ret = topic["topic"]

    for variable in topic["variables"]:
        ret = ret.replace(f"/<{variable}>/", f' + "/" + {variable} + "/" + ')
        ret = ret.replace(f"/<{variable}>", f' + "/" + {variable}')
        ret = ret.replace(f"<{variable}>/", f'{variable} + "/" + ')
        ret = ret.replace(f"<{variable}>", f'{variable} + "/" + ')

    split = ret.split()
    for s in split:
        if s not in ('"/"', "+") and s not in topic["variables"]:
            split[split.index(s)] = f'"{s}"'

    ret = " ".join(split)

    if ret.endswith('+ "/" +'):
        ret = ret[:-8]

    return ret


def py_snake_case(name: str) -> str:
    """Return ``name``, in camelCase or PascalCase, in snake_case."""
    return re.sub(r"(?<!^)(?=[A-Z])", "_", name).lower()


def py_role_member(role: str) -> str:
    """Return the Python ``Role`` enum member name of ``role``."""
    return role_enum_name(role).upper()


def py_topic_member(topic: dict) -> str:
    """Return the Python ``Topic`` enum member name of ``topic``."""
    return py_snake_case(topic["alias"]).upper()


def py_topic_getter(topic: dict) -> str:
    """Return the Python getter function name of ``topic``."""
    return "get_topic_" + py_snake_case(topic["alias"])


def py_topic_pattern(topic: dict) -> str:
    """Return the topic string of ``topic`` with ``{variable}`` fields."""
    pattern = topic["topic"]
    for variable in topic["variables"]:
        pattern = pattern.replace(f"<{variable}>",
                                  "{" + py_snake_case(variable) + "}")
    return pattern


def _py_string_pieces(text: str) -> list[str]:
    """Split ``text`` at slashes into pieces of at most the literal length."""
    pieces = [""]
    for segment in re.split(r"(?<=/)", text):
        if pieces[-1] and len(pieces[-1] + segment) > PY_MAX_LITERAL_LENGTH:
            pieces.append("")
        pieces[-1] += segment
    return pieces


def py_string(text: str, fields: bool = False) -> str:
    """Return the Python literal of ``text``, split when it is long.

    When ``fields`` is true, the ``{name}`` fields of ``text`` are written as
    f-string replacement fields of the generated code.
    """
    literals = []
    for piece in _py_string_pieces(text):
        prefix = "f" if fields and "{" in piece else ""
        literals.append(prefix + '"' +
                        piece.replace("\\", "\\\\").replace('"', '\\"') + '"')
    if len(literals) == 1:
        return literals[0]
    return "(" + " ".join(literals) + ")"


def py_docstring(paragraphs: list[str], indent: str = "") -> str:
    """Return the docstring literal made of ``paragraphs``, wrapped.

    ``indent`` is the indentation of the docstring in the generated code.
    """
    width = 79 - len(indent) - len('"""')
    lines = []
    for paragraph in paragraphs:
        if not paragraph:
            continue
        if lines:
            lines.append("")
        lines.extend(
            textwrap.wrap(paragraph.replace("\\", "\\\\").replace(
                '"""', '\\"\\"\\"'),
                          width,
                          break_long_words=False,
                          break_on_hyphens=False))
    if len(lines) == 1:
        return '"""' + lines[0] + '"""'
    body = "\n".join(indent + line if line else "" for line in lines[1:])
    return '"""' + lines[0] + "\n" + body + "\n" + indent + '"""'


def py_topic_docstring(topic: dict, indent: str = "") -> str:
    """Return the docstring of the Python getter of ``topic``."""
    paragraphs = [f"Return the MQTT topic ``{topic['topic']}``."]
    if topic["description"] != topic["topic"]:
        paragraphs.append(topic["description"])
    return py_docstring(paragraphs, indent)


def py_topic_parameters(topic: dict) -> str:
    """Return the Python parameters of the getter of ``topic``."""
    return ", ".join(
        py_snake_case(variable) + ": str" for variable in topic["variables"])
