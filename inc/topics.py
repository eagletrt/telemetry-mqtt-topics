from enum import Enum, auto

class Role(Enum):
    role_0 = 0,
    role_1 = 1,
    role_2 = 2,
    role_3 = 3,
    role_4 = 4,
    role_128 = 5,
    role_129 = 6,
    role_130 = 7,
    role_131 = 8

class Topic(Enum):
    vehicle_id = auto(),
    device_id = auto(),
    device_version = auto(),
    data = auto(),
    data_primary = auto(),
    data_secondary = auto(),
    data_bms = auto(),
    data_inverter = auto(),
    data_simulator = auto(),
    data_gps = auto(),
    data_rtcm = auto(),
    data_rtcm_ref = auto(),
    data_brusa = auto(),
    data_temporary = auto(),
    data_laps = auto(),
    data_laps_last = auto(),
    data_laps_last_meta_data = auto(),
    data_odometer = auto(),
    data_camera_logger = auto(),
    data_camera_logger_can = auto(),
    data_camera_logger_can_imu_angular_rate = auto(),
    data_camera_logger_can_imu_acceleration = auto(),
    data_camera_logger_can_vehicle_position = auto(),
    data_camera_logger_can_vehicle_speed = auto(),
    data_camera_logger_can_front_angular_velocity = auto(),
    data_camera_logger_can_rear_left_angular_velocity = auto(),
    data_camera_logger_can_rear_right_angular_velocity = auto(),
    data_camera_logger_can_steer_angle = auto(),
    data_camera_logger_gps = auto(),
    data_camera_logger_gps_hpposllh = auto(),
    data_camera_logger_gps_pvt = auto(),
    data_camera_logger_gps_relposned = auto(),
    extra_data_to_log = auto(),
    extra_tlm_data = auto(),
    extra_tlm_data_vehicle_state = auto(),
    extra_tlm_data_baseline = auto(),
    extra_tlm_data_gps_map_origins = auto(),
    extra_tlm_data_lap_times = auto(),
    extra_tlm_data_lap_records = auto(),
    extra_tlm_data_lap_layout = auto(),
    data_last_update = auto(),
    status = auto(),
    status_info = auto(),
    status_error = auto(),
    status_alert = auto(),
    status_can_frequencies = auto(),
    status_ntrip_base = auto(),
    status_rtcm_source = auto(),
    status_lap_counter_status = auto(),
    status_mongo_manager_status = auto(),
    as_commands = auto(),
    as_commands_set_values = auto(),
    as_commands_set_status = auto(),
    file_transaction_request = auto(),
    file_transaction_response = auto(),
    file_transaction = auto(),
    file_transaction_begin = auto(),
    file_transaction_end = auto(),
    file_transaction_chunk = auto(),
    file_transaction_chunk_ack = auto(),
    info = auto(),
    info_track_config = auto(),
    info_version = auto(),
    info_version_libcan = auto(),
    info_version_serializers = auto(),
    info_version_mqtt_topics = auto(),
    info_version_gpslib = auto(),
    info_version_libcommunications = auto(),
    info_user = auto(),
    info_telemetry_replay = auto(),
    info_telemetry_replay_ready = auto(),
    info_telemetry_replay_start = auto(),
    info_session = auto(),
    info_session_started = auto(),
    info_session_stopped = auto(),
    info_session_keepalive = auto(),
    info_new_lap = auto(),
    action = auto(),
    action_telemetry_config = auto(),
    action_telemetry_config_set = auto(),
    action_telemetry_config_get = auto(),
    action_telemetry_config_content = auto(),
    action_session_config = auto(),
    action_session_config_set = auto(),
    action_session_config_get = auto(),
    action_session_config_content = auto(),
    action_car_config = auto(),
    action_car_config_set = auto(),
    action_car_config_get = auto(),
    action_car_config_content = auto(),
    action_baseline_config = auto(),
    action_baseline_config_set = auto(),
    action_baseline_config_get = auto(),
    action_baseline_config_content = auto(),
    action_handcart_settings = auto(),
    action_handcart_settings_set = auto(),
    action_handcart_settings_get = auto(),
    action_handcart_settings_content = auto(),
    raw_json_config = auto(),
    raw_json_config_set = auto(),
    raw_json_config_get = auto(),
    raw_json_config_content = auto(),
    action_lap_counter_config = auto(),
    action_lap_counter_config_set = auto(),
    action_lap_counter_config_get = auto(),
    action_lap_counter_config_content = auto(),
    action_ntrip_base_config = auto(),
    action_ntrip_base_config_set = auto(),
    action_ntrip_base_config_get = auto(),
    action_ntrip_base_config_content = auto(),
    action_rtcm_source = auto(),
    action_rtcm_source_set = auto(),
    action_lap_counter_track = auto(),
    action_lap_counter_track_set = auto(),
    action_lap_counter_track_get = auto(),
    action_lap_counter_track_content = auto(),
    action_kill = auto(),
    action_start = auto(),
    action_reset = auto(),
    action_stop = auto(),
    action_start_baseline = auto(),
    action_stop_baseline = auto(),
    action_precharge = auto(),
    action_balance = auto(),
    action_stop_balance = auto(),
    action_charge = auto(),
    action_stop_charge = auto(),
    action_raw = auto(),
    action_reset_lap_counter = auto(),
    action_can_send = auto(),
    action_can_send_content = auto(),
    query_plain = auto(),
    query = auto(),
    query_influx_request = auto(),
    query_influx_status = auto(),
    query_influx_data = auto(),
    query_influx_data_get = auto(),
    query_influx_data_set = auto(),
    query_influx_data_content = auto(),
    query_influx_data_network = auto(),
    query_influx_data_chunk = auto(),
    query_session_by_year_month = auto(),
    query_session_by_year_month_get = auto(),
    query_session_by_year_month_content = auto(),
    query_session_by_day_range = auto(),
    query_session_by_day_range_get = auto(),
    query_session_by_day_range_content = auto(),
    query_track_by_session = auto(),
    query_track_by_session_get = auto(),
    query_track_by_session_content = auto(),
    query_lap_counter_layouts = auto(),
    query_lap_counter_layouts_get = auto(),
    query_lap_counter_layouts_set = auto(),
    query_lap_counter_layouts_content = auto(),
    query_lap_counter_times = auto(),
    query_lap_counter_times_get = auto(),
    query_lap_counter_times_set = auto(),
    query_lap_counter_times_content = auto(),
    query_lap_counter_lap_records = auto(),
    query_lap_counter_lap_records_get = auto(),
    query_lap_counter_lap_records_set = auto(),
    query_lap_counter_lap_records_content = auto(),
    query_gps_origins = auto(),
    query_gps_origins_get = auto(),
    query_gps_origins_set = auto(),
    query_gps_origins_content = auto(),
    query_baseline = auto(),
    query_baseline_get = auto(),
    query_baseline_set = auto(),
    query_baseline_content = auto(),
    query_custom_plots = auto(),
    query_custom_plots_get = auto(),
    query_custom_plots_set = auto(),
    query_custom_plots_content = auto()



def GetTopicVehicleId(vehicleId):
    topic = vehicleId
    return topic

def GetTopicDeviceId(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId
    return topic

def GetTopicDeviceVersion(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "version"
    return topic

def GetTopicData(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data"
    return topic

def GetTopicDataPrimary(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/primary"
    return topic

def GetTopicDataSecondary(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/secondary"
    return topic

def GetTopicDataBms(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/bms"
    return topic

def GetTopicDataInverter(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/inverters"
    return topic

def GetTopicDataSimulator(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/simulator"
    return topic

def GetTopicDataGps(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/gps"
    return topic

def GetTopicDataRtcm(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/rtcm"
    return topic

def GetTopicDataRtcmRef(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/rtcmRef"
    return topic

def GetTopicDataBrusa(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/brusa"
    return topic

def GetTopicDataTemporary(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/temporary"
    return topic

def GetTopicDataLaps(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/laps"
    return topic

def GetTopicDataLapsLast(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/laps/last"
    return topic

def GetTopicDataLapsLastMetaData(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/laps/last/metaData"
    return topic

def GetTopicDataOdometer(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/odometer"
    return topic

def GetTopicDataCameraLogger(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger"
    return topic

def GetTopicDataCameraLoggerCan(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can"
    return topic

def GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/imuAngularRate"
    return topic

def GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/imuAcceleration"
    return topic

def GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/vehiclePosition"
    return topic

def GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/vehicleSpeed"
    return topic

def GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/frontAngularVelocity"
    return topic

def GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/rearLeftAngularVelocity"
    return topic

def GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/rearRightAngularVelocity"
    return topic

def GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/steerAngle"
    return topic

def GetTopicDataCameraLoggerGps(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/GPS"
    return topic

def GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/GPS/hpposllh"
    return topic

def GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/GPS/pvt"
    return topic

def GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/GPS/relposned"
    return topic

def GetTopicExtraDataToLog(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "extra_data_to_log"
    return topic

def GetTopicExtraTlmData(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data"
    return topic

def GetTopicExtraTlmDataVehicleState(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/vehicleState"
    return topic

def GetTopicExtraTlmDataBaseline(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/baseline"
    return topic

def GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/gpsMapOrigins"
    return topic

def GetTopicExtraTlmDataLapTimes(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/lapTimes"
    return topic

def GetTopicExtraTlmDataLapRecords(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/lapRecords"
    return topic

def GetTopicExtraTlmDataLapLayout(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/lapLayout"
    return topic

def GetTopicDataLastUpdate(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "last_update"
    return topic

def GetTopicStatus(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "status"
    return topic

def GetTopicStatusInfo(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "status/info"
    return topic

def GetTopicStatusError(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "status/error"
    return topic

def GetTopicStatusAlert(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "status/alert"
    return topic

def GetTopicStatusCanFrequencies(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "status/canFrequencies"
    return topic

def GetTopicStatusNtripBase(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "status/ntripBase"
    return topic

def GetTopicStatusRtcmSource(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "status/rtcmSource"
    return topic

def GetTopicStatusLapCounterStatus(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "status/lapCounterStatus"
    return topic

def GetTopicStatusMongoManagerStatus(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "status/MongoManagerStatus"
    return topic

def GetTopicAsCommands(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "commands"
    return topic

def GetTopicAsCommandsSetValues(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "commands/setValues"
    return topic

def GetTopicAsCommandsSetStatus(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "commands/setStatus"
    return topic

def GetTopicFileTransactionRequest(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "fileTransaction/request"
    return topic

def GetTopicFileTransactionResponse(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "fileTransaction/response"
    return topic

def GetTopicFileTransaction(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "fileTransaction" + "/" + transactionId
    return topic

def GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "fileTransaction" + "/" + transactionId + "/" + "begin"
    return topic

def GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "fileTransaction" + "/" + transactionId + "/" + "end"
    return topic

def GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "fileTransaction" + "/" + transactionId + "/" + "chunk"
    return topic

def GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "fileTransaction" + "/" + transactionId + "/" + "chunk_ack"
    return topic

def GetTopicInfo(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info"
    return topic

def GetTopicInfoTrackConfig(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/trackConfig"
    return topic

def GetTopicInfoVersion(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/version"
    return topic

def GetTopicInfoVersionLibcan(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/version/libcan"
    return topic

def GetTopicInfoVersionSerializers(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/version/serializers"
    return topic

def GetTopicInfoVersionMqttTopics(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/version/mqtt-topics"
    return topic

def GetTopicInfoVersionGpslib(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/version/gpslib"
    return topic

def GetTopicInfoVersionLibcommunications(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/version/lib-communications"
    return topic

def GetTopicInfoUser(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/user"
    return topic

def GetTopicInfoTelemetryReplay(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/telemetryReplay"
    return topic

def GetTopicInfoTelemetryReplayReady(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/telemetryReplay/ready"
    return topic

def GetTopicInfoTelemetryReplayStart(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/telemetryReplay/start"
    return topic

def GetTopicInfoSession(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/session"
    return topic

def GetTopicInfoSessionStarted(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/session/started"
    return topic

def GetTopicInfoSessionStopped(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/session/stopped"
    return topic

def GetTopicInfoSessionKeepalive(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/session/logging"
    return topic

def GetTopicInfoNewLap(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "info/newLap"
    return topic

def GetTopicAction(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action"
    return topic

def GetTopicActionTelemetryConfig(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/telemetryConfig"
    return topic

def GetTopicActionTelemetryConfigSet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/telemetryConfig/set"
    return topic

def GetTopicActionTelemetryConfigGet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/telemetryConfig/get"
    return topic

def GetTopicActionTelemetryConfigContent(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/telemetryConfig/content"
    return topic

def GetTopicActionSessionConfig(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/sessionConfig"
    return topic

def GetTopicActionSessionConfigSet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/sessionConfig/set"
    return topic

def GetTopicActionSessionConfigGet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/sessionConfig/get"
    return topic

def GetTopicActionSessionConfigContent(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/sessionConfig/content"
    return topic

def GetTopicActionCarConfig(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/carConfig"
    return topic

def GetTopicActionCarConfigSet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/carConfig/set"
    return topic

def GetTopicActionCarConfigGet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/carConfig/get"
    return topic

def GetTopicActionCarConfigContent(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/carConfig/content"
    return topic

def GetTopicActionBaselineConfig(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/baselineConfig"
    return topic

def GetTopicActionBaselineConfigSet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/baselineConfig/set"
    return topic

def GetTopicActionBaselineConfigGet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/baselineConfig/get"
    return topic

def GetTopicActionBaselineConfigContent(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/baselineConfig/content"
    return topic

def GetTopicActionHandcartSettings(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/handcartSettings"
    return topic

def GetTopicActionHandcartSettingsSet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/handcartSettings/set"
    return topic

def GetTopicActionHandcartSettingsGet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/handcartSettings/get"
    return topic

def GetTopicActionHandcartSettingsContent(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/handcartSettings/content"
    return topic

def GetTopicRawJsonConfig(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/rawJsonConfig"
    return topic

def GetTopicRawJsonConfigSet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/rawJsonConfig/set"
    return topic

def GetTopicRawJsonConfigGet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/rawJsonConfig/get"
    return topic

def GetTopicRawJsonConfigContent(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/rawJsonConfig/content"
    return topic

def GetTopicActionLapCounterConfig(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterConfig"
    return topic

def GetTopicActionLapCounterConfigSet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterConfig/set"
    return topic

def GetTopicActionLapCounterConfigGet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterConfig/get"
    return topic

def GetTopicActionLapCounterConfigContent(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterConfig/content"
    return topic

def GetTopicActionNtripBaseConfig(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/ntripBaseConfig"
    return topic

def GetTopicActionNtripBaseConfigSet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/ntripBaseConfig/set"
    return topic

def GetTopicActionNtripBaseConfigGet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/ntripBaseConfig/get"
    return topic

def GetTopicActionNtripBaseConfigContent(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/ntripBaseConfig/content"
    return topic

def GetTopicActionRtcmSource(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/rtcmSource"
    return topic

def GetTopicActionRtcmSourceSet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/rtcmSource/set"
    return topic

def GetTopicActionLapCounterTrack(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterTrack"
    return topic

def GetTopicActionLapCounterTrackSet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterTrack/set"
    return topic

def GetTopicActionLapCounterTrackGet(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterTrack/get"
    return topic

def GetTopicActionLapCounterTrackContent(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterTrack/content"
    return topic

def GetTopicActionKill(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/kill"
    return topic

def GetTopicActionStart(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/start"
    return topic

def GetTopicActionReset(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/reset"
    return topic

def GetTopicActionStop(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/stop"
    return topic

def GetTopicActionStartBaseline(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/startBaseline"
    return topic

def GetTopicActionStopBaseline(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/stopBaseline"
    return topic

def GetTopicActionPrecharge(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/precharge"
    return topic

def GetTopicActionBalance(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/balance"
    return topic

def GetTopicActionStopBalance(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/stopBalance"
    return topic

def GetTopicActionCharge(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/charge"
    return topic

def GetTopicActionStopCharge(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/stopCharge"
    return topic

def GetTopicActionRaw(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/raw"
    return topic

def GetTopicActionResetLapCounter(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/resetLapcounter"
    return topic

def GetTopicActionCanSend(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/canSend"
    return topic

def GetTopicActionCanSendContent(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "action/canSend/content"
    return topic

def GetTopicQueryPlain(vehicleId, deviceId):
    topic = vehicleId + "/" + deviceId + "/" + "query"
    return topic

def GetTopicQuery(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId
    return topic

def GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "request"
    return topic

def GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "status"
    return topic

def GetTopicQueryInfluxData(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data"
    return topic

def GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data/get"
    return topic

def GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data/set"
    return topic

def GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data/content"
    return topic

def GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data/content" + "/" + network
    return topic

def GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data/content" + "/" + network + "/" + measurement
    return topic

def GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByYearMonth"
    return topic

def GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByYearMonth/get"
    return topic

def GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByYearMonth/content"
    return topic

def GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByDayRange"
    return topic

def GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByDayRange/get"
    return topic

def GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByDayRange/content"
    return topic

def GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "TrackBySession"
    return topic

def GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "TrackBySession/get"
    return topic

def GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "TrackBySession/content"
    return topic

def GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLayouts"
    return topic

def GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLayouts/get"
    return topic

def GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLayouts/set"
    return topic

def GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLayouts/content"
    return topic

def GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterTimes"
    return topic

def GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterTimes/get"
    return topic

def GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterTimes/set"
    return topic

def GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterTimes/content"
    return topic

def GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLapRecords"
    return topic

def GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLapRecords/get"
    return topic

def GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLapRecords/set"
    return topic

def GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLapRecords/content"
    return topic

def GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "GpsOrigins"
    return topic

def GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "GpsOrigins/get"
    return topic

def GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "GpsOrigins/set"
    return topic

def GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "GpsOrigins/content"
    return topic

def GetTopicQueryBaseline(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "baseline"
    return topic

def GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "baseline/get"
    return topic

def GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "baseline/set"
    return topic

def GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "baseline/content"
    return topic

def GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "customPlots"
    return topic

def GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "customPlots/get"
    return topic

def GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "customPlots/set"
    return topic

def GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId):
    topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "customPlots/content"
    return topic
def GetSubscribeTopics(role, vehicleId, deviceId, transactionId, network, measurement):
    ret = []

    match role:
        case Role.role_0:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicData(vehicleId, deviceId))
            ret.append(GetTopicDataPrimary(vehicleId, deviceId))
            ret.append(GetTopicDataSecondary(vehicleId, deviceId))
            ret.append(GetTopicDataBms(vehicleId, deviceId))
            ret.append(GetTopicDataInverter(vehicleId, deviceId))
            ret.append(GetTopicDataSimulator(vehicleId, deviceId))
            ret.append(GetTopicDataGps(vehicleId, deviceId))
            ret.append(GetTopicDataRtcm(vehicleId, deviceId))
            ret.append(GetTopicDataRtcmRef(vehicleId, deviceId))
            ret.append(GetTopicDataBrusa(vehicleId, deviceId))
            ret.append(GetTopicDataTemporary(vehicleId, deviceId))
            ret.append(GetTopicDataLaps(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLast(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLastMetaData(vehicleId, deviceId))
            ret.append(GetTopicDataOdometer(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLogger(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCan(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGps(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmData(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataBaseline(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusMongoManagerStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetValues(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetStatus(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoTrackConfig(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplay(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicInfoNewLap(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsContent(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSourceSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicActionCanSend(vehicleId, deviceId))
            ret.append(GetTopicActionCanSendContent(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network))
            ret.append(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_1:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicData(vehicleId, deviceId))
            ret.append(GetTopicDataPrimary(vehicleId, deviceId))
            ret.append(GetTopicDataSecondary(vehicleId, deviceId))
            ret.append(GetTopicDataBms(vehicleId, deviceId))
            ret.append(GetTopicDataInverter(vehicleId, deviceId))
            ret.append(GetTopicDataSimulator(vehicleId, deviceId))
            ret.append(GetTopicDataGps(vehicleId, deviceId))
            ret.append(GetTopicDataRtcm(vehicleId, deviceId))
            ret.append(GetTopicDataRtcmRef(vehicleId, deviceId))
            ret.append(GetTopicDataBrusa(vehicleId, deviceId))
            ret.append(GetTopicDataTemporary(vehicleId, deviceId))
            ret.append(GetTopicDataLaps(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLast(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLastMetaData(vehicleId, deviceId))
            ret.append(GetTopicDataOdometer(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLogger(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCan(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGps(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmData(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataBaseline(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusMongoManagerStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetValues(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetStatus(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoTrackConfig(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplay(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicInfoNewLap(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsContent(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSourceSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network))
            ret.append(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_2:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicData(vehicleId, deviceId))
            ret.append(GetTopicDataPrimary(vehicleId, deviceId))
            ret.append(GetTopicDataSecondary(vehicleId, deviceId))
            ret.append(GetTopicDataBms(vehicleId, deviceId))
            ret.append(GetTopicDataInverter(vehicleId, deviceId))
            ret.append(GetTopicDataSimulator(vehicleId, deviceId))
            ret.append(GetTopicDataGps(vehicleId, deviceId))
            ret.append(GetTopicDataRtcm(vehicleId, deviceId))
            ret.append(GetTopicDataRtcmRef(vehicleId, deviceId))
            ret.append(GetTopicDataBrusa(vehicleId, deviceId))
            ret.append(GetTopicDataTemporary(vehicleId, deviceId))
            ret.append(GetTopicDataLaps(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLast(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLastMetaData(vehicleId, deviceId))
            ret.append(GetTopicDataOdometer(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLogger(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCan(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGps(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmData(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataBaseline(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusMongoManagerStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetValues(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetStatus(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoTrackConfig(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplay(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicInfoNewLap(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsContent(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network))
            ret.append(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_3:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicData(vehicleId, deviceId))
            ret.append(GetTopicDataPrimary(vehicleId, deviceId))
            ret.append(GetTopicDataSecondary(vehicleId, deviceId))
            ret.append(GetTopicDataBms(vehicleId, deviceId))
            ret.append(GetTopicDataInverter(vehicleId, deviceId))
            ret.append(GetTopicDataSimulator(vehicleId, deviceId))
            ret.append(GetTopicDataGps(vehicleId, deviceId))
            ret.append(GetTopicDataRtcm(vehicleId, deviceId))
            ret.append(GetTopicDataRtcmRef(vehicleId, deviceId))
            ret.append(GetTopicDataBrusa(vehicleId, deviceId))
            ret.append(GetTopicDataTemporary(vehicleId, deviceId))
            ret.append(GetTopicDataLaps(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLast(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLastMetaData(vehicleId, deviceId))
            ret.append(GetTopicDataOdometer(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLogger(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCan(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGps(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmData(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataBaseline(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusMongoManagerStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetValues(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetStatus(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoTrackConfig(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplay(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicInfoNewLap(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsContent(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network))
            ret.append(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_4:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicData(vehicleId, deviceId))
            ret.append(GetTopicDataPrimary(vehicleId, deviceId))
            ret.append(GetTopicDataSecondary(vehicleId, deviceId))
            ret.append(GetTopicDataBms(vehicleId, deviceId))
            ret.append(GetTopicDataInverter(vehicleId, deviceId))
            ret.append(GetTopicDataSimulator(vehicleId, deviceId))
            ret.append(GetTopicDataGps(vehicleId, deviceId))
            ret.append(GetTopicDataRtcm(vehicleId, deviceId))
            ret.append(GetTopicDataRtcmRef(vehicleId, deviceId))
            ret.append(GetTopicDataBrusa(vehicleId, deviceId))
            ret.append(GetTopicDataTemporary(vehicleId, deviceId))
            ret.append(GetTopicDataLaps(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLast(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLastMetaData(vehicleId, deviceId))
            ret.append(GetTopicDataOdometer(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLogger(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCan(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGps(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmData(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataBaseline(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusMongoManagerStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetValues(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetStatus(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoTrackConfig(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplay(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicInfoNewLap(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsContent(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network))
            ret.append(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_128:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicExtraDataToLog(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusMongoManagerStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetValues(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetStatus(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplay(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsSet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsGet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigSet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSourceSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicActionCanSend(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_129:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicExtraDataToLog(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusMongoManagerStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetValues(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetStatus(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsSet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsGet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigSet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSourceSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicActionCanSend(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_130:
            ret.append(GetTopicDataLaps(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLast(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLastMetaData(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLogger(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCan(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGps(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId))
            return ret
            
        case Role.role_131:
            ret.append(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicInfoTrackConfig(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSourceSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            return ret

def GetPublishTopics(role, vehicleId, deviceId, transactionId, network, measurement):
    ret = []

    match role:
        case Role.role_0:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicData(vehicleId, deviceId))
            ret.append(GetTopicDataPrimary(vehicleId, deviceId))
            ret.append(GetTopicDataSecondary(vehicleId, deviceId))
            ret.append(GetTopicDataBms(vehicleId, deviceId))
            ret.append(GetTopicDataInverter(vehicleId, deviceId))
            ret.append(GetTopicDataSimulator(vehicleId, deviceId))
            ret.append(GetTopicDataGps(vehicleId, deviceId))
            ret.append(GetTopicDataRtcm(vehicleId, deviceId))
            ret.append(GetTopicDataRtcmRef(vehicleId, deviceId))
            ret.append(GetTopicDataBrusa(vehicleId, deviceId))
            ret.append(GetTopicDataTemporary(vehicleId, deviceId))
            ret.append(GetTopicDataLaps(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLast(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLastMetaData(vehicleId, deviceId))
            ret.append(GetTopicExtraDataToLog(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetValues(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetStatus(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsSet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsGet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigSet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSourceSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicActionCanSend(vehicleId, deviceId))
            ret.append(GetTopicActionCanSendContent(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_1:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicExtraDataToLog(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsSet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsGet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigSet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSourceSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_2:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicExtraDataToLog(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsSet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsGet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigSet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_3:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicExtraDataToLog(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsSet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsGet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigSet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_4:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicExtraDataToLog(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsSet(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsGet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigSet(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionKill(vehicleId, deviceId))
            ret.append(GetTopicActionStart(vehicleId, deviceId))
            ret.append(GetTopicActionReset(vehicleId, deviceId))
            ret.append(GetTopicActionStop(vehicleId, deviceId))
            ret.append(GetTopicActionStartBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionStopBaseline(vehicleId, deviceId))
            ret.append(GetTopicActionPrecharge(vehicleId, deviceId))
            ret.append(GetTopicActionBalance(vehicleId, deviceId))
            ret.append(GetTopicActionStopBalance(vehicleId, deviceId))
            ret.append(GetTopicActionCharge(vehicleId, deviceId))
            ret.append(GetTopicActionStopCharge(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionResetLapCounter(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_128:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicData(vehicleId, deviceId))
            ret.append(GetTopicDataPrimary(vehicleId, deviceId))
            ret.append(GetTopicDataSecondary(vehicleId, deviceId))
            ret.append(GetTopicDataBms(vehicleId, deviceId))
            ret.append(GetTopicDataInverter(vehicleId, deviceId))
            ret.append(GetTopicDataSimulator(vehicleId, deviceId))
            ret.append(GetTopicDataGps(vehicleId, deviceId))
            ret.append(GetTopicDataRtcm(vehicleId, deviceId))
            ret.append(GetTopicDataRtcmRef(vehicleId, deviceId))
            ret.append(GetTopicDataBrusa(vehicleId, deviceId))
            ret.append(GetTopicDataTemporary(vehicleId, deviceId))
            ret.append(GetTopicDataLaps(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLast(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLastMetaData(vehicleId, deviceId))
            ret.append(GetTopicDataOdometer(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLogger(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCan(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGps(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmData(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataBaseline(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetValues(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetStatus(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoTrackConfig(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplay(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicInfoNewLap(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsContent(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSourceSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionCanSendContent(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_129:
            ret.append(GetTopicVehicleId(vehicleId))
            ret.append(GetTopicDeviceId(vehicleId, deviceId))
            ret.append(GetTopicDeviceVersion(vehicleId, deviceId))
            ret.append(GetTopicData(vehicleId, deviceId))
            ret.append(GetTopicDataPrimary(vehicleId, deviceId))
            ret.append(GetTopicDataSecondary(vehicleId, deviceId))
            ret.append(GetTopicDataBms(vehicleId, deviceId))
            ret.append(GetTopicDataInverter(vehicleId, deviceId))
            ret.append(GetTopicDataSimulator(vehicleId, deviceId))
            ret.append(GetTopicDataGps(vehicleId, deviceId))
            ret.append(GetTopicDataRtcm(vehicleId, deviceId))
            ret.append(GetTopicDataRtcmRef(vehicleId, deviceId))
            ret.append(GetTopicDataBrusa(vehicleId, deviceId))
            ret.append(GetTopicDataTemporary(vehicleId, deviceId))
            ret.append(GetTopicDataLaps(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLast(vehicleId, deviceId))
            ret.append(GetTopicDataLapsLastMetaData(vehicleId, deviceId))
            ret.append(GetTopicDataOdometer(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLogger(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCan(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGps(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId))
            ret.append(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmData(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataBaseline(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId))
            ret.append(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId))
            ret.append(GetTopicDataLastUpdate(vehicleId, deviceId))
            ret.append(GetTopicStatus(vehicleId, deviceId))
            ret.append(GetTopicStatusInfo(vehicleId, deviceId))
            ret.append(GetTopicStatusError(vehicleId, deviceId))
            ret.append(GetTopicStatusAlert(vehicleId, deviceId))
            ret.append(GetTopicStatusCanFrequencies(vehicleId, deviceId))
            ret.append(GetTopicStatusNtripBase(vehicleId, deviceId))
            ret.append(GetTopicStatusRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicStatusLapCounterStatus(vehicleId, deviceId))
            ret.append(GetTopicAsCommands(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionRequest(vehicleId, deviceId))
            ret.append(GetTopicFileTransactionResponse(vehicleId, deviceId))
            ret.append(GetTopicFileTransaction(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId))
            ret.append(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId))
            ret.append(GetTopicInfo(vehicleId, deviceId))
            ret.append(GetTopicInfoTrackConfig(vehicleId, deviceId))
            ret.append(GetTopicInfoVersion(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcan(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionSerializers(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionMqttTopics(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionGpslib(vehicleId, deviceId))
            ret.append(GetTopicInfoVersionLibcommunications(vehicleId, deviceId))
            ret.append(GetTopicInfoUser(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplay(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicInfoNewLap(vehicleId, deviceId))
            ret.append(GetTopicAction(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfig(vehicleId, deviceId))
            ret.append(GetTopicActionTelemetryConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfig(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfig(vehicleId, deviceId))
            ret.append(GetTopicActionCarConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfig(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettings(vehicleId, deviceId))
            ret.append(GetTopicActionHandcartSettingsContent(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfig(vehicleId, deviceId))
            ret.append(GetTopicRawJsonConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfig(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfig(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSource(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSourceSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrack(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicActionRaw(vehicleId, deviceId))
            ret.append(GetTopicActionCanSendContent(vehicleId, deviceId))
            ret.append(GetTopicQueryPlain(vehicleId, deviceId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            return ret
            
        case Role.role_130:
            ret.append(GetTopicAsCommandsSetValues(vehicleId, deviceId))
            ret.append(GetTopicAsCommandsSetStatus(vehicleId, deviceId))
            ret.append(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId))
            return ret
            
        case Role.role_131:
            ret.append(GetTopicStatusMongoManagerStatus(vehicleId, deviceId))
            ret.append(GetTopicInfoSession(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStarted(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionStopped(vehicleId, deviceId))
            ret.append(GetTopicInfoSessionKeepalive(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionSessionConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionBaselineConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId))
            ret.append(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId))
            ret.append(GetTopicActionRtcmSourceSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackSet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackGet(vehicleId, deviceId))
            ret.append(GetTopicActionLapCounterTrackContent(vehicleId, deviceId))
            ret.append(GetTopicQuery(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network))
            ret.append(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement))
            ret.append(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaseline(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId))
            ret.append(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId))
            return ret