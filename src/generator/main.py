"""Generate the MQTT topics library from a topics_tree.jsonc file.

Usage: python3 src/generator/main.py <topics_tree_dir> <output_dir>
"""

import argparse
import os
from pathlib import Path

import jinja2
import jstyleson as json
from yapf.yapflib.yapf_api import FormatCode

import utils

TEMPLATES_DIR = Path(__file__).resolve().parent.parent / "templates"
TOPICS_TREE_FILENAME = "topics_tree.jsonc"
# Style that yapf uses when it finds no style configuration, as in the
# projects that use the generated Python code.
PYTHON_STYLE = "pep8"

# Generated files: template, output path and whether it is Python code.
OUTPUTS = (
    ("python/message_parser.py.j2", ("inc", "message_parser.py"), True),
    ("python/topics.py.j2", ("inc", "topics.py"), True),
    ("topics.h.j2", ("inc", "topics.h"), False),
    ("topics.cpp.j2", ("src", "topics.cpp"), False),
    ("message_parser.h.j2", ("inc", "message_parser.h"), False),
    ("message_parser.cpp.j2", ("src", "message_parser.cpp"), False),
    ("mqtt_topics.h.j2", ("mqtt_topics.h", ), False),
    ("CMakeLists.txt.j2", ("CMakeLists.txt", ), False),
)


def parse_args() -> argparse.Namespace:
    """Return the command line arguments."""
    parser = argparse.ArgumentParser(
        description="Generate cpp code from topics_tree")
    parser.add_argument("topics_tree_dir",
                        type=str,
                        help="directory path of topics_tree file")
    parser.add_argument("output_dir",
                        type=str,
                        help="directory path of generated files")
    args = parser.parse_args()
    if not os.path.isdir(args.topics_tree_dir):
        parser.error(f"{args.topics_tree_dir} is not a directory")
    return args


def unique_values(topics: list[dict], fields: tuple[str, ...]) -> list[str]:
    """Return the values of the list ``fields`` of ``topics``, in order."""
    values = []
    for topic in topics:
        for field in fields:
            for value in topic[field]:
                if value not in values:
                    values.append(value)
    return values


def render(template_name: str, is_python: bool, **context) -> str:
    """Return the template ``template_name`` rendered with ``context``.

    Python code is formatted as yapf would, so that it passes yapf checks.
    """
    template = jinja2.Template(
        (TEMPLATES_DIR / template_name).read_text(encoding="utf-8"))
    content = template.render(**context)
    if is_python:
        content, _ = FormatCode(content, style_config=PYTHON_STYLE)
    return content


def write_file(path: str, content: str) -> None:
    """Write ``content`` to ``path`` and report it."""
    with open(path, "w", encoding="utf-8") as file:
        file.write(content)
    print(f"✅ Generated {os.path.basename(path)}")


def main() -> None:
    """Generate the library from the topics tree given on the command line."""
    args = parse_args()
    os.makedirs(os.path.join(args.output_dir, "inc"), exist_ok=True)
    os.makedirs(os.path.join(args.output_dir, "src"), exist_ok=True)

    with open(os.path.join(args.topics_tree_dir, TOPICS_TREE_FILENAME),
              encoding="utf-8") as file:
        topics_json = json.load(file)

    topics = []
    for key, value in topics_json.items():
        topics.extend(utils.parse_report_tree(key, value, {}))

    context = {
        "topics": topics,
        "roles": unique_values(topics, ("subscribe_roles", "publish_roles")),
        "variables": unique_values(topics, ("variables", )),
        "utils": utils,
    }

    print("Generating files...\n")
    write_file(os.path.join(args.output_dir, "inc", "__init__.py"), "")
    write_file(os.path.join(args.output_dir, "__init__.py"), "")
    for template_name, path, is_python in OUTPUTS:
        write_file(os.path.join(args.output_dir, *path),
                   render(template_name, is_python, **context))

    write_file(os.path.join(args.output_dir, "topics.json"),
               json.dumps(topics, indent=4))

    utils.generate_dot(topics, os.path.join(args.output_dir, "topics"))
    print("✅ Generated topics.dot and topics.png")

    with open(os.path.join(args.output_dir, "readme.md"),
              "w",
              encoding="utf-8") as file:
        utils.generate_readme(file)
        print("✅ Generated readme.md")

    with open(os.path.join(args.output_dir, "docs.md"), "w",
              encoding="utf-8") as file:
        utils.generate_docs(topics, file)
        print("✅ Generated docs.md")


if __name__ == "__main__":
    main()
