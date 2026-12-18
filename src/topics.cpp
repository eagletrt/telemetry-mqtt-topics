#include "topics.h"

namespace MQTTTopics
{
TopicMessage::TopicMessage(std::string&& topic, int qos, bool retain) :
    topic(topic), qos(qos), retain(retain) {}

std::vector<TopicMessage> GetSubscribeTopics(Role role, const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId, const std::string& network, const std::string& measurement) {
    std::vector<TopicMessage> ret;
    
    switch(role) {
        case Role::role_0:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataPrimary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSecondary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBms(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataInverter(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSimulator(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcm(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcmRef(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBrusa(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataTemporary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLaps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLast(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLastMetaData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataOdometer(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLogger(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCan(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmData(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusMongoManagerStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetValues(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTrackConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplay(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoNewLap(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSourceSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCanSend(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCanSendContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network));
        ret.emplace_back(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_1:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataPrimary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSecondary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBms(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataInverter(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSimulator(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcm(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcmRef(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBrusa(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataTemporary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLaps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLast(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLastMetaData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataOdometer(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLogger(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCan(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmData(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusMongoManagerStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetValues(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTrackConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplay(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoNewLap(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSourceSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network));
        ret.emplace_back(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_2:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataPrimary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSecondary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBms(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataInverter(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSimulator(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcm(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcmRef(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBrusa(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataTemporary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLaps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLast(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLastMetaData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataOdometer(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLogger(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCan(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmData(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusMongoManagerStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetValues(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTrackConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplay(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoNewLap(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network));
        ret.emplace_back(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_3:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataPrimary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSecondary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBms(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataInverter(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSimulator(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcm(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcmRef(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBrusa(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataTemporary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLaps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLast(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLastMetaData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataOdometer(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLogger(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCan(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmData(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusMongoManagerStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetValues(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTrackConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplay(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoNewLap(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network));
        ret.emplace_back(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_4:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataPrimary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSecondary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBms(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataInverter(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSimulator(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcm(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcmRef(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBrusa(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataTemporary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLaps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLast(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLastMetaData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataOdometer(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLogger(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCan(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmData(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusMongoManagerStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetValues(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTrackConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplay(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoNewLap(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network));
        ret.emplace_back(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_128:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraDataToLog(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusMongoManagerStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetValues(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplay(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSourceSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCanSend(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_129:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraDataToLog(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusMongoManagerStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetValues(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSourceSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCanSend(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_130:
        ret.emplace_back(GetTopicDataLaps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLast(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLastMetaData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLogger(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCan(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId));
        break;
        
        case Role::role_131:
        ret.emplace_back(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTrackConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSourceSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        break;
    }

    return ret;
}

std::vector<TopicMessage> GetPublishTopics(Role role, const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId, const std::string& network, const std::string& measurement) {
    std::vector<TopicMessage> ret;
    
    switch(role) {
        case Role::role_0:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataPrimary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSecondary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBms(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataInverter(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSimulator(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcm(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcmRef(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBrusa(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataTemporary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLaps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLast(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLastMetaData(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraDataToLog(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetValues(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSourceSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCanSend(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCanSendContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_1:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraDataToLog(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSourceSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_2:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraDataToLog(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_3:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraDataToLog(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_4:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraDataToLog(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionKill(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStart(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionReset(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStop(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStartBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionPrecharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopBalance(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionStopCharge(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionResetLapCounter(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxData(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_128:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataPrimary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSecondary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBms(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataInverter(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSimulator(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcm(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcmRef(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBrusa(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataTemporary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLaps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLast(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLastMetaData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataOdometer(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLogger(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCan(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmData(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetValues(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTrackConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplay(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoNewLap(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSourceSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCanSendContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_129:
        ret.emplace_back(GetTopicVehicleId(vehicleId));
        ret.emplace_back(GetTopicDeviceId(vehicleId, deviceId));
        ret.emplace_back(GetTopicDeviceVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataPrimary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSecondary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBms(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataInverter(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataSimulator(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcm(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataRtcmRef(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataBrusa(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataTemporary(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLaps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLast(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLapsLastMetaData(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataOdometer(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLogger(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCan(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGps(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmData(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataVehicleState(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataBaseline(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapTimes(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapRecords(vehicleId, deviceId));
        ret.emplace_back(GetTopicExtraTlmDataLapLayout(vehicleId, deviceId));
        ret.emplace_back(GetTopicDataLastUpdate(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusError(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusAlert(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusCanFrequencies(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusNtripBase(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicStatusLapCounterStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommands(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionRequest(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransactionResponse(vehicleId, deviceId));
        ret.emplace_back(GetTopicFileTransaction(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicInfo(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTrackConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersion(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcan(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionSerializers(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionMqttTopics(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionGpslib(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoVersionLibcommunications(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoUser(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplay(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayReady(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoNewLap(vehicleId, deviceId));
        ret.emplace_back(GetTopicAction(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionTelemetryConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCarConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettings(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionHandcartSettingsContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicRawJsonConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfig(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSource(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSourceSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrack(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRaw(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionCanSendContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryPlain(vehicleId, deviceId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        break;
        
        case Role::role_130:
        ret.emplace_back(GetTopicAsCommandsSetValues(vehicleId, deviceId));
        ret.emplace_back(GetTopicAsCommandsSetStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoTelemetryReplayStart(vehicleId, deviceId));
        break;
        
        case Role::role_131:
        ret.emplace_back(GetTopicStatusMongoManagerStatus(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSession(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStarted(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionStopped(vehicleId, deviceId));
        ret.emplace_back(GetTopicInfoSessionKeepalive(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionSessionConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionBaselineConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionNtripBaseConfigContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionRtcmSourceSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackSet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackGet(vehicleId, deviceId));
        ret.emplace_back(GetTopicActionLapCounterTrackContent(vehicleId, deviceId));
        ret.emplace_back(GetTopicQuery(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network));
        ret.emplace_back(GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement));
        ret.emplace_back(GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaseline(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId));
        ret.emplace_back(GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId));
        break;
    }
    
    return ret;
}

bool CanSubscribe(Role role, Topic topic) {
    switch(role) {
        case Role::role_0:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
              return true;
            case Topic::extra_data_to_log:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::query_influx_request:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_custom_plots_get:
            default:
              return false;
        }
        
        case Role::role_1:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
              return true;
            case Topic::extra_data_to_log:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_influx_request:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_custom_plots_get:
            default:
              return false;
        }
        
        case Role::role_2:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_rtcm_source:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
              return true;
            case Topic::extra_data_to_log:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source_set:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_influx_request:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_custom_plots_get:
            default:
              return false;
        }
        
        case Role::role_3:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_rtcm_source:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
              return true;
            case Topic::extra_data_to_log:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source_set:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_influx_request:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_custom_plots_get:
            default:
              return false;
        }
        
        case Role::role_4:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_rtcm_source:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
              return true;
            case Topic::extra_data_to_log:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source_set:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_influx_request:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_custom_plots_get:
            default:
              return false;
        }
        
        case Role::role_128:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::extra_data_to_log:
            case Topic::status_lap_counter_status:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::action_can_send:
            case Topic::query_plain:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
              return true;
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_new_lap:
            case Topic::action_telemetry_config_content:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config_content:
            case Topic::action_can_send_content:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_set:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
            default:
              return false;
        }
        
        case Role::role_129:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::extra_data_to_log:
            case Topic::status_lap_counter_status:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::action_can_send:
            case Topic::query_plain:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
              return true;
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_new_lap:
            case Topic::action_telemetry_config_content:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config_content:
            case Topic::action_can_send_content:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_set:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
            default:
              return false;
        }
        
        case Role::role_130:
        switch(topic) {
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::info_telemetry_replay_ready:
              return true;
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_odometer:
            case Topic::extra_data_to_log:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
            default:
              return false;
        }
        
        case Role::role_131:
        switch(topic) {
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::status_lap_counter_status:
            case Topic::info_track_config:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config_get:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_baseline_config_content:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_stop_baseline:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
              return true;
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_data_to_log:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_telemetry_replay_start:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_baseline_config:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_ntrip_base_config:
            case Topic::action_rtcm_source:
            case Topic::action_lap_counter_track:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_plain:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_custom_plots_content:
            default:
              return false;
        }
    }

    return false;
}

bool CanPublish(Role role, Topic topic) {
    switch(role) {
        case Role::role_0:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::extra_data_to_log:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
              return true;
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::status_mongo_manager_status:
            case Topic::info_track_config:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_new_lap:
            case Topic::action_telemetry_config_content:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_custom_plots_content:
             
            default: 
              return false;
        }
        
        case Role::role_1:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::extra_data_to_log:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::as_commands:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
              return true;
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::info_track_config:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_new_lap:
            case Topic::action_telemetry_config_content:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config_content:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_custom_plots_content:
             
            default: 
              return false;
        }
        
        case Role::role_2:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::extra_data_to_log:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::as_commands:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_rtcm_source:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
              return true;
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::info_track_config:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_new_lap:
            case Topic::action_telemetry_config_content:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config_content:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source_set:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_custom_plots_content:
             
            default: 
              return false;
        }
        
        case Role::role_3:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::extra_data_to_log:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::as_commands:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_rtcm_source:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
              return true;
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::info_track_config:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_new_lap:
            case Topic::action_telemetry_config_content:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config_content:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source_set:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_custom_plots_content:
             
            default: 
              return false;
        }
        
        case Role::role_4:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::extra_data_to_log:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::as_commands:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay_start:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_rtcm_source:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
              return true;
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::info_track_config:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_new_lap:
            case Topic::action_telemetry_config_content:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config_content:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source_set:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_custom_plots_content:
             
            default: 
              return false;
        }
        
        case Role::role_128:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_raw:
            case Topic::action_can_send_content:
            case Topic::query_plain:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
              return true;
            case Topic::extra_data_to_log:
            case Topic::status_mongo_manager_status:
            case Topic::info_telemetry_replay_start:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_reset_lap_counter:
            case Topic::action_can_send:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_set:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
             
            default: 
              return false;
        }
        
        case Role::role_129:
        switch(topic) {
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::as_commands:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_raw:
            case Topic::action_can_send_content:
            case Topic::query_plain:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
              return true;
            case Topic::extra_data_to_log:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::info_telemetry_replay_start:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_reset_lap_counter:
            case Topic::action_can_send:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_set:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
             
            default: 
              return false;
        }
        
        case Role::role_130:
        switch(topic) {
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::info_telemetry_replay_start:
              return true;
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_data_to_log:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::status_mongo_manager_status:
            case Topic::as_commands:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_baseline_config_content:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_plain:
            case Topic::query:
            case Topic::query_influx_request:
            case Topic::query_influx_status:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_get:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_get:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_get:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
             
            default: 
              return false;
        }
        
        case Role::role_131:
        switch(topic) {
            case Topic::status_mongo_manager_status:
            case Topic::info_session:
            case Topic::info_session_started:
            case Topic::info_session_stopped:
            case Topic::info_session_keepalive:
            case Topic::action_session_config_set:
            case Topic::action_session_config_get:
            case Topic::action_session_config_content:
            case Topic::action_baseline_config_content:
            case Topic::action_lap_counter_config_set:
            case Topic::action_lap_counter_config_get:
            case Topic::action_lap_counter_config_content:
            case Topic::action_ntrip_base_config_set:
            case Topic::action_ntrip_base_config_get:
            case Topic::action_ntrip_base_config_content:
            case Topic::action_rtcm_source_set:
            case Topic::action_lap_counter_track_set:
            case Topic::action_lap_counter_track_get:
            case Topic::action_lap_counter_track_content:
            case Topic::query:
            case Topic::query_influx_status:
            case Topic::query_influx_data_network:
            case Topic::query_influx_data_chunk:
            case Topic::query_session_by_year_month:
            case Topic::query_session_by_year_month_content:
            case Topic::query_session_by_day_range:
            case Topic::query_session_by_day_range_content:
            case Topic::query_track_by_session:
            case Topic::query_track_by_session_content:
            case Topic::query_lap_counter_layouts:
            case Topic::query_lap_counter_layouts_set:
            case Topic::query_lap_counter_layouts_content:
            case Topic::query_lap_counter_times:
            case Topic::query_lap_counter_times_get:
            case Topic::query_lap_counter_times_set:
            case Topic::query_lap_counter_times_content:
            case Topic::query_lap_counter_lap_records:
            case Topic::query_lap_counter_lap_records_get:
            case Topic::query_lap_counter_lap_records_set:
            case Topic::query_lap_counter_lap_records_content:
            case Topic::query_gps_origins:
            case Topic::query_gps_origins_get:
            case Topic::query_gps_origins_set:
            case Topic::query_gps_origins_content:
            case Topic::query_baseline:
            case Topic::query_baseline_get:
            case Topic::query_baseline_set:
            case Topic::query_baseline_content:
            case Topic::query_custom_plots:
            case Topic::query_custom_plots_set:
            case Topic::query_custom_plots_content:
              return true;
            case Topic::vehicle_id:
            case Topic::device_id:
            case Topic::device_version:
            case Topic::data:
            case Topic::data_primary:
            case Topic::data_secondary:
            case Topic::data_bms:
            case Topic::data_inverter:
            case Topic::data_simulator:
            case Topic::data_gps:
            case Topic::data_rtcm:
            case Topic::data_rtcm_ref:
            case Topic::data_brusa:
            case Topic::data_temporary:
            case Topic::data_laps:
            case Topic::data_laps_last:
            case Topic::data_laps_last_meta_data:
            case Topic::data_odometer:
            case Topic::data_camera_logger:
            case Topic::data_camera_logger_can:
            case Topic::data_camera_logger_can_imu_angular_rate:
            case Topic::data_camera_logger_can_imu_acceleration:
            case Topic::data_camera_logger_can_vehicle_position:
            case Topic::data_camera_logger_can_vehicle_speed:
            case Topic::data_camera_logger_can_front_angular_velocity:
            case Topic::data_camera_logger_can_rear_left_angular_velocity:
            case Topic::data_camera_logger_can_rear_right_angular_velocity:
            case Topic::data_camera_logger_can_steer_angle:
            case Topic::data_camera_logger_gps:
            case Topic::data_camera_logger_gps_hpposllh:
            case Topic::data_camera_logger_gps_pvt:
            case Topic::data_camera_logger_gps_relposned:
            case Topic::extra_data_to_log:
            case Topic::extra_tlm_data:
            case Topic::extra_tlm_data_vehicle_state:
            case Topic::extra_tlm_data_baseline:
            case Topic::extra_tlm_data_gps_map_origins:
            case Topic::extra_tlm_data_lap_times:
            case Topic::extra_tlm_data_lap_records:
            case Topic::extra_tlm_data_lap_layout:
            case Topic::data_last_update:
            case Topic::status:
            case Topic::status_info:
            case Topic::status_error:
            case Topic::status_alert:
            case Topic::status_can_frequencies:
            case Topic::status_ntrip_base:
            case Topic::status_rtcm_source:
            case Topic::status_lap_counter_status:
            case Topic::as_commands:
            case Topic::as_commands_set_values:
            case Topic::as_commands_set_status:
            case Topic::file_transaction_request:
            case Topic::file_transaction_response:
            case Topic::file_transaction:
            case Topic::file_transaction_begin:
            case Topic::file_transaction_end:
            case Topic::file_transaction_chunk:
            case Topic::file_transaction_chunk_ack:
            case Topic::info:
            case Topic::info_track_config:
            case Topic::info_version:
            case Topic::info_version_libcan:
            case Topic::info_version_serializers:
            case Topic::info_version_mqtt_topics:
            case Topic::info_version_gpslib:
            case Topic::info_version_libcommunications:
            case Topic::info_user:
            case Topic::info_telemetry_replay:
            case Topic::info_telemetry_replay_ready:
            case Topic::info_telemetry_replay_start:
            case Topic::info_new_lap:
            case Topic::action:
            case Topic::action_telemetry_config:
            case Topic::action_telemetry_config_set:
            case Topic::action_telemetry_config_get:
            case Topic::action_telemetry_config_content:
            case Topic::action_session_config:
            case Topic::action_car_config:
            case Topic::action_car_config_set:
            case Topic::action_car_config_get:
            case Topic::action_car_config_content:
            case Topic::action_baseline_config:
            case Topic::action_baseline_config_set:
            case Topic::action_baseline_config_get:
            case Topic::action_handcart_settings:
            case Topic::action_handcart_settings_set:
            case Topic::action_handcart_settings_get:
            case Topic::action_handcart_settings_content:
            case Topic::raw_json_config:
            case Topic::raw_json_config_set:
            case Topic::raw_json_config_get:
            case Topic::raw_json_config_content:
            case Topic::action_lap_counter_config:
            case Topic::action_ntrip_base_config:
            case Topic::action_rtcm_source:
            case Topic::action_lap_counter_track:
            case Topic::action_kill:
            case Topic::action_start:
            case Topic::action_reset:
            case Topic::action_stop:
            case Topic::action_start_baseline:
            case Topic::action_stop_baseline:
            case Topic::action_precharge:
            case Topic::action_balance:
            case Topic::action_stop_balance:
            case Topic::action_charge:
            case Topic::action_stop_charge:
            case Topic::action_raw:
            case Topic::action_reset_lap_counter:
            case Topic::action_can_send:
            case Topic::action_can_send_content:
            case Topic::query_plain:
            case Topic::query_influx_request:
            case Topic::query_influx_data:
            case Topic::query_influx_data_get:
            case Topic::query_influx_data_set:
            case Topic::query_influx_data_content:
            case Topic::query_session_by_year_month_get:
            case Topic::query_session_by_day_range_get:
            case Topic::query_track_by_session_get:
            case Topic::query_lap_counter_layouts_get:
            case Topic::query_custom_plots_get:
             
            default: 
              return false;
        }
    }

    return false;
}

TopicMessage GetTopic(Topic topic, const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId, const std::string& network, const std::string& measurement) {
    switch(topic) {
        case Topic::vehicle_id: 
            return GetTopicVehicleId(vehicleId);
        case Topic::device_id: 
            return GetTopicDeviceId(vehicleId, deviceId);
        case Topic::device_version: 
            return GetTopicDeviceVersion(vehicleId, deviceId);
        case Topic::data: 
            return GetTopicData(vehicleId, deviceId);
        case Topic::data_primary: 
            return GetTopicDataPrimary(vehicleId, deviceId);
        case Topic::data_secondary: 
            return GetTopicDataSecondary(vehicleId, deviceId);
        case Topic::data_bms: 
            return GetTopicDataBms(vehicleId, deviceId);
        case Topic::data_inverter: 
            return GetTopicDataInverter(vehicleId, deviceId);
        case Topic::data_simulator: 
            return GetTopicDataSimulator(vehicleId, deviceId);
        case Topic::data_gps: 
            return GetTopicDataGps(vehicleId, deviceId);
        case Topic::data_rtcm: 
            return GetTopicDataRtcm(vehicleId, deviceId);
        case Topic::data_rtcm_ref: 
            return GetTopicDataRtcmRef(vehicleId, deviceId);
        case Topic::data_brusa: 
            return GetTopicDataBrusa(vehicleId, deviceId);
        case Topic::data_temporary: 
            return GetTopicDataTemporary(vehicleId, deviceId);
        case Topic::data_laps: 
            return GetTopicDataLaps(vehicleId, deviceId);
        case Topic::data_laps_last: 
            return GetTopicDataLapsLast(vehicleId, deviceId);
        case Topic::data_laps_last_meta_data: 
            return GetTopicDataLapsLastMetaData(vehicleId, deviceId);
        case Topic::data_odometer: 
            return GetTopicDataOdometer(vehicleId, deviceId);
        case Topic::data_camera_logger: 
            return GetTopicDataCameraLogger(vehicleId, deviceId);
        case Topic::data_camera_logger_can: 
            return GetTopicDataCameraLoggerCan(vehicleId, deviceId);
        case Topic::data_camera_logger_can_imu_angular_rate: 
            return GetTopicDataCameraLoggerCanImuAngularRate(vehicleId, deviceId);
        case Topic::data_camera_logger_can_imu_acceleration: 
            return GetTopicDataCameraLoggerCanImuAcceleration(vehicleId, deviceId);
        case Topic::data_camera_logger_can_vehicle_position: 
            return GetTopicDataCameraLoggerCanVehiclePosition(vehicleId, deviceId);
        case Topic::data_camera_logger_can_vehicle_speed: 
            return GetTopicDataCameraLoggerCanVehicleSpeed(vehicleId, deviceId);
        case Topic::data_camera_logger_can_front_angular_velocity: 
            return GetTopicDataCameraLoggerCanFrontAngularVelocity(vehicleId, deviceId);
        case Topic::data_camera_logger_can_rear_left_angular_velocity: 
            return GetTopicDataCameraLoggerCanRearLeftAngularVelocity(vehicleId, deviceId);
        case Topic::data_camera_logger_can_rear_right_angular_velocity: 
            return GetTopicDataCameraLoggerCanRearRightAngularVelocity(vehicleId, deviceId);
        case Topic::data_camera_logger_can_steer_angle: 
            return GetTopicDataCameraLoggerCanSteerAngle(vehicleId, deviceId);
        case Topic::data_camera_logger_gps: 
            return GetTopicDataCameraLoggerGps(vehicleId, deviceId);
        case Topic::data_camera_logger_gps_hpposllh: 
            return GetTopicDataCameraLoggerGpsHpposllh(vehicleId, deviceId);
        case Topic::data_camera_logger_gps_pvt: 
            return GetTopicDataCameraLoggerGpsPvt(vehicleId, deviceId);
        case Topic::data_camera_logger_gps_relposned: 
            return GetTopicDataCameraLoggerGpsRelposned(vehicleId, deviceId);
        case Topic::extra_data_to_log: 
            return GetTopicExtraDataToLog(vehicleId, deviceId);
        case Topic::extra_tlm_data: 
            return GetTopicExtraTlmData(vehicleId, deviceId);
        case Topic::extra_tlm_data_vehicle_state: 
            return GetTopicExtraTlmDataVehicleState(vehicleId, deviceId);
        case Topic::extra_tlm_data_baseline: 
            return GetTopicExtraTlmDataBaseline(vehicleId, deviceId);
        case Topic::extra_tlm_data_gps_map_origins: 
            return GetTopicExtraTlmDataGpsMapOrigins(vehicleId, deviceId);
        case Topic::extra_tlm_data_lap_times: 
            return GetTopicExtraTlmDataLapTimes(vehicleId, deviceId);
        case Topic::extra_tlm_data_lap_records: 
            return GetTopicExtraTlmDataLapRecords(vehicleId, deviceId);
        case Topic::extra_tlm_data_lap_layout: 
            return GetTopicExtraTlmDataLapLayout(vehicleId, deviceId);
        case Topic::data_last_update: 
            return GetTopicDataLastUpdate(vehicleId, deviceId);
        case Topic::status: 
            return GetTopicStatus(vehicleId, deviceId);
        case Topic::status_info: 
            return GetTopicStatusInfo(vehicleId, deviceId);
        case Topic::status_error: 
            return GetTopicStatusError(vehicleId, deviceId);
        case Topic::status_alert: 
            return GetTopicStatusAlert(vehicleId, deviceId);
        case Topic::status_can_frequencies: 
            return GetTopicStatusCanFrequencies(vehicleId, deviceId);
        case Topic::status_ntrip_base: 
            return GetTopicStatusNtripBase(vehicleId, deviceId);
        case Topic::status_rtcm_source: 
            return GetTopicStatusRtcmSource(vehicleId, deviceId);
        case Topic::status_lap_counter_status: 
            return GetTopicStatusLapCounterStatus(vehicleId, deviceId);
        case Topic::status_mongo_manager_status: 
            return GetTopicStatusMongoManagerStatus(vehicleId, deviceId);
        case Topic::as_commands: 
            return GetTopicAsCommands(vehicleId, deviceId);
        case Topic::as_commands_set_values: 
            return GetTopicAsCommandsSetValues(vehicleId, deviceId);
        case Topic::as_commands_set_status: 
            return GetTopicAsCommandsSetStatus(vehicleId, deviceId);
        case Topic::file_transaction_request: 
            return GetTopicFileTransactionRequest(vehicleId, deviceId);
        case Topic::file_transaction_response: 
            return GetTopicFileTransactionResponse(vehicleId, deviceId);
        case Topic::file_transaction: 
            return GetTopicFileTransaction(vehicleId, deviceId, transactionId);
        case Topic::file_transaction_begin: 
            return GetTopicFileTransactionBegin(vehicleId, deviceId, transactionId);
        case Topic::file_transaction_end: 
            return GetTopicFileTransactionEnd(vehicleId, deviceId, transactionId);
        case Topic::file_transaction_chunk: 
            return GetTopicFileTransactionChunk(vehicleId, deviceId, transactionId);
        case Topic::file_transaction_chunk_ack: 
            return GetTopicFileTransactionChunkAck(vehicleId, deviceId, transactionId);
        case Topic::info: 
            return GetTopicInfo(vehicleId, deviceId);
        case Topic::info_track_config: 
            return GetTopicInfoTrackConfig(vehicleId, deviceId);
        case Topic::info_version: 
            return GetTopicInfoVersion(vehicleId, deviceId);
        case Topic::info_version_libcan: 
            return GetTopicInfoVersionLibcan(vehicleId, deviceId);
        case Topic::info_version_serializers: 
            return GetTopicInfoVersionSerializers(vehicleId, deviceId);
        case Topic::info_version_mqtt_topics: 
            return GetTopicInfoVersionMqttTopics(vehicleId, deviceId);
        case Topic::info_version_gpslib: 
            return GetTopicInfoVersionGpslib(vehicleId, deviceId);
        case Topic::info_version_libcommunications: 
            return GetTopicInfoVersionLibcommunications(vehicleId, deviceId);
        case Topic::info_user: 
            return GetTopicInfoUser(vehicleId, deviceId);
        case Topic::info_telemetry_replay: 
            return GetTopicInfoTelemetryReplay(vehicleId, deviceId);
        case Topic::info_telemetry_replay_ready: 
            return GetTopicInfoTelemetryReplayReady(vehicleId, deviceId);
        case Topic::info_telemetry_replay_start: 
            return GetTopicInfoTelemetryReplayStart(vehicleId, deviceId);
        case Topic::info_session: 
            return GetTopicInfoSession(vehicleId, deviceId);
        case Topic::info_session_started: 
            return GetTopicInfoSessionStarted(vehicleId, deviceId);
        case Topic::info_session_stopped: 
            return GetTopicInfoSessionStopped(vehicleId, deviceId);
        case Topic::info_session_keepalive: 
            return GetTopicInfoSessionKeepalive(vehicleId, deviceId);
        case Topic::info_new_lap: 
            return GetTopicInfoNewLap(vehicleId, deviceId);
        case Topic::action: 
            return GetTopicAction(vehicleId, deviceId);
        case Topic::action_telemetry_config: 
            return GetTopicActionTelemetryConfig(vehicleId, deviceId);
        case Topic::action_telemetry_config_set: 
            return GetTopicActionTelemetryConfigSet(vehicleId, deviceId);
        case Topic::action_telemetry_config_get: 
            return GetTopicActionTelemetryConfigGet(vehicleId, deviceId);
        case Topic::action_telemetry_config_content: 
            return GetTopicActionTelemetryConfigContent(vehicleId, deviceId);
        case Topic::action_session_config: 
            return GetTopicActionSessionConfig(vehicleId, deviceId);
        case Topic::action_session_config_set: 
            return GetTopicActionSessionConfigSet(vehicleId, deviceId);
        case Topic::action_session_config_get: 
            return GetTopicActionSessionConfigGet(vehicleId, deviceId);
        case Topic::action_session_config_content: 
            return GetTopicActionSessionConfigContent(vehicleId, deviceId);
        case Topic::action_car_config: 
            return GetTopicActionCarConfig(vehicleId, deviceId);
        case Topic::action_car_config_set: 
            return GetTopicActionCarConfigSet(vehicleId, deviceId);
        case Topic::action_car_config_get: 
            return GetTopicActionCarConfigGet(vehicleId, deviceId);
        case Topic::action_car_config_content: 
            return GetTopicActionCarConfigContent(vehicleId, deviceId);
        case Topic::action_baseline_config: 
            return GetTopicActionBaselineConfig(vehicleId, deviceId);
        case Topic::action_baseline_config_set: 
            return GetTopicActionBaselineConfigSet(vehicleId, deviceId);
        case Topic::action_baseline_config_get: 
            return GetTopicActionBaselineConfigGet(vehicleId, deviceId);
        case Topic::action_baseline_config_content: 
            return GetTopicActionBaselineConfigContent(vehicleId, deviceId);
        case Topic::action_handcart_settings: 
            return GetTopicActionHandcartSettings(vehicleId, deviceId);
        case Topic::action_handcart_settings_set: 
            return GetTopicActionHandcartSettingsSet(vehicleId, deviceId);
        case Topic::action_handcart_settings_get: 
            return GetTopicActionHandcartSettingsGet(vehicleId, deviceId);
        case Topic::action_handcart_settings_content: 
            return GetTopicActionHandcartSettingsContent(vehicleId, deviceId);
        case Topic::raw_json_config: 
            return GetTopicRawJsonConfig(vehicleId, deviceId);
        case Topic::raw_json_config_set: 
            return GetTopicRawJsonConfigSet(vehicleId, deviceId);
        case Topic::raw_json_config_get: 
            return GetTopicRawJsonConfigGet(vehicleId, deviceId);
        case Topic::raw_json_config_content: 
            return GetTopicRawJsonConfigContent(vehicleId, deviceId);
        case Topic::action_lap_counter_config: 
            return GetTopicActionLapCounterConfig(vehicleId, deviceId);
        case Topic::action_lap_counter_config_set: 
            return GetTopicActionLapCounterConfigSet(vehicleId, deviceId);
        case Topic::action_lap_counter_config_get: 
            return GetTopicActionLapCounterConfigGet(vehicleId, deviceId);
        case Topic::action_lap_counter_config_content: 
            return GetTopicActionLapCounterConfigContent(vehicleId, deviceId);
        case Topic::action_ntrip_base_config: 
            return GetTopicActionNtripBaseConfig(vehicleId, deviceId);
        case Topic::action_ntrip_base_config_set: 
            return GetTopicActionNtripBaseConfigSet(vehicleId, deviceId);
        case Topic::action_ntrip_base_config_get: 
            return GetTopicActionNtripBaseConfigGet(vehicleId, deviceId);
        case Topic::action_ntrip_base_config_content: 
            return GetTopicActionNtripBaseConfigContent(vehicleId, deviceId);
        case Topic::action_rtcm_source: 
            return GetTopicActionRtcmSource(vehicleId, deviceId);
        case Topic::action_rtcm_source_set: 
            return GetTopicActionRtcmSourceSet(vehicleId, deviceId);
        case Topic::action_lap_counter_track: 
            return GetTopicActionLapCounterTrack(vehicleId, deviceId);
        case Topic::action_lap_counter_track_set: 
            return GetTopicActionLapCounterTrackSet(vehicleId, deviceId);
        case Topic::action_lap_counter_track_get: 
            return GetTopicActionLapCounterTrackGet(vehicleId, deviceId);
        case Topic::action_lap_counter_track_content: 
            return GetTopicActionLapCounterTrackContent(vehicleId, deviceId);
        case Topic::action_kill: 
            return GetTopicActionKill(vehicleId, deviceId);
        case Topic::action_start: 
            return GetTopicActionStart(vehicleId, deviceId);
        case Topic::action_reset: 
            return GetTopicActionReset(vehicleId, deviceId);
        case Topic::action_stop: 
            return GetTopicActionStop(vehicleId, deviceId);
        case Topic::action_start_baseline: 
            return GetTopicActionStartBaseline(vehicleId, deviceId);
        case Topic::action_stop_baseline: 
            return GetTopicActionStopBaseline(vehicleId, deviceId);
        case Topic::action_precharge: 
            return GetTopicActionPrecharge(vehicleId, deviceId);
        case Topic::action_balance: 
            return GetTopicActionBalance(vehicleId, deviceId);
        case Topic::action_stop_balance: 
            return GetTopicActionStopBalance(vehicleId, deviceId);
        case Topic::action_charge: 
            return GetTopicActionCharge(vehicleId, deviceId);
        case Topic::action_stop_charge: 
            return GetTopicActionStopCharge(vehicleId, deviceId);
        case Topic::action_raw: 
            return GetTopicActionRaw(vehicleId, deviceId);
        case Topic::action_reset_lap_counter: 
            return GetTopicActionResetLapCounter(vehicleId, deviceId);
        case Topic::action_can_send: 
            return GetTopicActionCanSend(vehicleId, deviceId);
        case Topic::action_can_send_content: 
            return GetTopicActionCanSendContent(vehicleId, deviceId);
        case Topic::query_plain: 
            return GetTopicQueryPlain(vehicleId, deviceId);
        case Topic::query: 
            return GetTopicQuery(vehicleId, deviceId, transactionId);
        case Topic::query_influx_request: 
            return GetTopicQueryInfluxRequest(vehicleId, deviceId, transactionId);
        case Topic::query_influx_status: 
            return GetTopicQueryInfluxStatus(vehicleId, deviceId, transactionId);
        case Topic::query_influx_data: 
            return GetTopicQueryInfluxData(vehicleId, deviceId, transactionId);
        case Topic::query_influx_data_get: 
            return GetTopicQueryInfluxDataGet(vehicleId, deviceId, transactionId);
        case Topic::query_influx_data_set: 
            return GetTopicQueryInfluxDataSet(vehicleId, deviceId, transactionId);
        case Topic::query_influx_data_content: 
            return GetTopicQueryInfluxDataContent(vehicleId, deviceId, transactionId);
        case Topic::query_influx_data_network: 
            return GetTopicQueryInfluxDataNetwork(vehicleId, deviceId, transactionId, network);
        case Topic::query_influx_data_chunk: 
            return GetTopicQueryInfluxDataChunk(vehicleId, deviceId, transactionId, network, measurement);
        case Topic::query_session_by_year_month: 
            return GetTopicQuerySessionByYearMonth(vehicleId, deviceId, transactionId);
        case Topic::query_session_by_year_month_get: 
            return GetTopicQuerySessionByYearMonthGet(vehicleId, deviceId, transactionId);
        case Topic::query_session_by_year_month_content: 
            return GetTopicQuerySessionByYearMonthContent(vehicleId, deviceId, transactionId);
        case Topic::query_session_by_day_range: 
            return GetTopicQuerySessionByDayRange(vehicleId, deviceId, transactionId);
        case Topic::query_session_by_day_range_get: 
            return GetTopicQuerySessionByDayRangeGet(vehicleId, deviceId, transactionId);
        case Topic::query_session_by_day_range_content: 
            return GetTopicQuerySessionByDayRangeContent(vehicleId, deviceId, transactionId);
        case Topic::query_track_by_session: 
            return GetTopicQueryTrackBySession(vehicleId, deviceId, transactionId);
        case Topic::query_track_by_session_get: 
            return GetTopicQueryTrackBySessionGet(vehicleId, deviceId, transactionId);
        case Topic::query_track_by_session_content: 
            return GetTopicQueryTrackBySessionContent(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_layouts: 
            return GetTopicQueryLapCounterLayouts(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_layouts_get: 
            return GetTopicQueryLapCounterLayoutsGet(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_layouts_set: 
            return GetTopicQueryLapCounterLayoutsSet(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_layouts_content: 
            return GetTopicQueryLapCounterLayoutsContent(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_times: 
            return GetTopicQueryLapCounterTimes(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_times_get: 
            return GetTopicQueryLapCounterTimesGet(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_times_set: 
            return GetTopicQueryLapCounterTimesSet(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_times_content: 
            return GetTopicQueryLapCounterTimesContent(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_lap_records: 
            return GetTopicQueryLapCounterLapRecords(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_lap_records_get: 
            return GetTopicQueryLapCounterLapRecordsGet(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_lap_records_set: 
            return GetTopicQueryLapCounterLapRecordsSet(vehicleId, deviceId, transactionId);
        case Topic::query_lap_counter_lap_records_content: 
            return GetTopicQueryLapCounterLapRecordsContent(vehicleId, deviceId, transactionId);
        case Topic::query_gps_origins: 
            return GetTopicQueryGpsOrigins(vehicleId, deviceId, transactionId);
        case Topic::query_gps_origins_get: 
            return GetTopicQueryGpsOriginsGet(vehicleId, deviceId, transactionId);
        case Topic::query_gps_origins_set: 
            return GetTopicQueryGpsOriginsSet(vehicleId, deviceId, transactionId);
        case Topic::query_gps_origins_content: 
            return GetTopicQueryGpsOriginsContent(vehicleId, deviceId, transactionId);
        case Topic::query_baseline: 
            return GetTopicQueryBaseline(vehicleId, deviceId, transactionId);
        case Topic::query_baseline_get: 
            return GetTopicQueryBaselineGet(vehicleId, deviceId, transactionId);
        case Topic::query_baseline_set: 
            return GetTopicQueryBaselineSet(vehicleId, deviceId, transactionId);
        case Topic::query_baseline_content: 
            return GetTopicQueryBaselineContent(vehicleId, deviceId, transactionId);
        case Topic::query_custom_plots: 
            return GetTopicQueryCustomPlots(vehicleId, deviceId, transactionId);
        case Topic::query_custom_plots_get: 
            return GetTopicQueryCustomPlotsGet(vehicleId, deviceId, transactionId);
        case Topic::query_custom_plots_set: 
            return GetTopicQueryCustomPlotsSet(vehicleId, deviceId, transactionId);
        case Topic::query_custom_plots_content: 
            return GetTopicQueryCustomPlotsContent(vehicleId, deviceId, transactionId);
    }

    return TopicMessage("", 0, false);
}

TopicMessage GetTopicVehicleId(const std::string& vehicleId) {
    std::string topic = vehicleId;
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDeviceId(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId;
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDeviceVersion(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "version";
    int qos = 1;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicData(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataPrimary(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/primary";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataSecondary(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/secondary";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataBms(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/bms";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataInverter(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/inverters";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataSimulator(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/simulator";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataGps(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/gps";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataRtcm(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/rtcm";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataRtcmRef(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/rtcmRef";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataBrusa(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/brusa";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataTemporary(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/temporary";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataLaps(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/laps";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataLapsLast(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/laps/last";
    int qos = 1;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataLapsLastMetaData(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/laps/last/metaData";
    int qos = 1;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataOdometer(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/odometer";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLogger(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerCan(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerCanImuAngularRate(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/imuAngularRate";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerCanImuAcceleration(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/imuAcceleration";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerCanVehiclePosition(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/vehiclePosition";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerCanVehicleSpeed(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/vehicleSpeed";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerCanFrontAngularVelocity(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/frontAngularVelocity";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerCanRearLeftAngularVelocity(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/rearLeftAngularVelocity";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerCanRearRightAngularVelocity(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/rearRightAngularVelocity";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerCanSteerAngle(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/can/steerAngle";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerGps(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/GPS";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerGpsHpposllh(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/GPS/hpposllh";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerGpsPvt(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/GPS/pvt";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataCameraLoggerGpsRelposned(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "data/cameraLogger/GPS/relposned";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicExtraDataToLog(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "extra_data_to_log";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicExtraTlmData(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicExtraTlmDataVehicleState(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/vehicleState";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicExtraTlmDataBaseline(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/baseline";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicExtraTlmDataGpsMapOrigins(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/gpsMapOrigins";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicExtraTlmDataLapTimes(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/lapTimes";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicExtraTlmDataLapRecords(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/lapRecords";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicExtraTlmDataLapLayout(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "extra_tlm_data/lapLayout";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicDataLastUpdate(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "last_update";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicStatus(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "status";
    int qos = 1;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicStatusInfo(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "status/info";
    int qos = 1;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicStatusError(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "status/error";
    int qos = 1;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicStatusAlert(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "status/alert";
    int qos = 1;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicStatusCanFrequencies(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "status/canFrequencies";
    int qos = 1;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicStatusNtripBase(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "status/ntripBase";
    int qos = 1;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicStatusRtcmSource(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "status/rtcmSource";
    int qos = 1;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicStatusLapCounterStatus(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "status/lapCounterStatus";
    int qos = 1;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicStatusMongoManagerStatus(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "status/MongoManagerStatus";
    int qos = 1;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicAsCommands(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "commands";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicAsCommandsSetValues(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "commands/setValues";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicAsCommandsSetStatus(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "commands/setStatus";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicFileTransactionRequest(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "fileTransaction/request";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicFileTransactionResponse(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "fileTransaction/response";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicFileTransaction(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "fileTransaction" + "/" + transactionId;
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicFileTransactionBegin(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "fileTransaction" + "/" + transactionId + "/" + "begin";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicFileTransactionEnd(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "fileTransaction" + "/" + transactionId + "/" + "end";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicFileTransactionChunk(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "fileTransaction" + "/" + transactionId + "/" + "chunk";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicFileTransactionChunkAck(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "fileTransaction" + "/" + transactionId + "/" + "chunk_ack";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfo(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoTrackConfig(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/trackConfig";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoVersion(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/version";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoVersionLibcan(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/version/libcan";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoVersionSerializers(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/version/serializers";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoVersionMqttTopics(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/version/mqtt-topics";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoVersionGpslib(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/version/gpslib";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoVersionLibcommunications(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/version/lib-communications";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoUser(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/user";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoTelemetryReplay(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/telemetryReplay";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoTelemetryReplayReady(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/telemetryReplay/ready";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoTelemetryReplayStart(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/telemetryReplay/start";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoSession(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/session";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoSessionStarted(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/session/started";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoSessionStopped(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/session/stopped";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoSessionKeepalive(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/session/logging";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicInfoNewLap(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "info/newLap";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicAction(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionTelemetryConfig(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/telemetryConfig";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionTelemetryConfigSet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/telemetryConfig/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionTelemetryConfigGet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/telemetryConfig/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionTelemetryConfigContent(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/telemetryConfig/content";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionSessionConfig(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/sessionConfig";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionSessionConfigSet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/sessionConfig/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionSessionConfigGet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/sessionConfig/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionSessionConfigContent(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/sessionConfig/content";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionCarConfig(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/carConfig";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionCarConfigSet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/carConfig/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionCarConfigGet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/carConfig/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionCarConfigContent(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/carConfig/content";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionBaselineConfig(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/baselineConfig";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionBaselineConfigSet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/baselineConfig/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionBaselineConfigGet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/baselineConfig/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionBaselineConfigContent(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/baselineConfig/content";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionHandcartSettings(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/handcartSettings";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionHandcartSettingsSet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/handcartSettings/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionHandcartSettingsGet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/handcartSettings/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionHandcartSettingsContent(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/handcartSettings/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicRawJsonConfig(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/rawJsonConfig";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicRawJsonConfigSet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/rawJsonConfig/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicRawJsonConfigGet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/rawJsonConfig/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicRawJsonConfigContent(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/rawJsonConfig/content";
    int qos = 0;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionLapCounterConfig(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterConfig";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionLapCounterConfigSet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterConfig/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionLapCounterConfigGet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterConfig/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionLapCounterConfigContent(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterConfig/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionNtripBaseConfig(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/ntripBaseConfig";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionNtripBaseConfigSet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/ntripBaseConfig/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionNtripBaseConfigGet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/ntripBaseConfig/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionNtripBaseConfigContent(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/ntripBaseConfig/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionRtcmSource(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/rtcmSource";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionRtcmSourceSet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/rtcmSource/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionLapCounterTrack(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterTrack";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionLapCounterTrackSet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterTrack/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionLapCounterTrackGet(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterTrack/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionLapCounterTrackContent(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/lapCounterTrack/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionKill(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/kill";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionStart(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/start";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionReset(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/reset";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionStop(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/stop";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionStartBaseline(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/startBaseline";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionStopBaseline(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/stopBaseline";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionPrecharge(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/precharge";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionBalance(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/balance";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionStopBalance(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/stopBalance";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionCharge(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/charge";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionStopCharge(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/stopCharge";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionRaw(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/raw";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionResetLapCounter(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/resetLapcounter";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionCanSend(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/canSend";
    int qos = 2;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicActionCanSendContent(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "action/canSend/content";
    int qos = 2;
    bool retain = true;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryPlain(const std::string& vehicleId, const std::string& deviceId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQuery(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId;
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryInfluxRequest(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "request";
    int qos = 1;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryInfluxStatus(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "status";
    int qos = 1;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryInfluxData(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryInfluxDataGet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryInfluxDataSet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryInfluxDataContent(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryInfluxDataNetwork(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId, const std::string& network) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data/content" + "/" + network;
    int qos = 1;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryInfluxDataChunk(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId, const std::string& network, const std::string& measurement) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "data/content" + "/" + network + "/" + measurement;
    int qos = 1;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQuerySessionByYearMonth(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByYearMonth";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQuerySessionByYearMonthGet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByYearMonth/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQuerySessionByYearMonthContent(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByYearMonth/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQuerySessionByDayRange(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByDayRange";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQuerySessionByDayRangeGet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByDayRange/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQuerySessionByDayRangeContent(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "SessionByDayRange/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryTrackBySession(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "TrackBySession";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryTrackBySessionGet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "TrackBySession/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryTrackBySessionContent(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "TrackBySession/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterLayouts(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLayouts";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterLayoutsGet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLayouts/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterLayoutsSet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLayouts/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterLayoutsContent(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLayouts/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterTimes(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterTimes";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterTimesGet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterTimes/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterTimesSet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterTimes/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterTimesContent(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterTimes/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterLapRecords(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLapRecords";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterLapRecordsGet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLapRecords/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterLapRecordsSet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLapRecords/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryLapCounterLapRecordsContent(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "LapCounterLapRecords/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryGpsOrigins(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "GpsOrigins";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryGpsOriginsGet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "GpsOrigins/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryGpsOriginsSet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "GpsOrigins/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryGpsOriginsContent(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "GpsOrigins/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryBaseline(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "baseline";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryBaselineGet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "baseline/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryBaselineSet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "baseline/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryBaselineContent(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "baseline/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryCustomPlots(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "customPlots";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryCustomPlotsGet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "customPlots/get";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryCustomPlotsSet(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "customPlots/set";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}

TopicMessage GetTopicQueryCustomPlotsContent(const std::string& vehicleId, const std::string& deviceId, const std::string& transactionId) {
    std::string topic = vehicleId + "/" + deviceId + "/" + "query" + "/" + transactionId + "/" + "customPlots/content";
    int qos = 0;
    bool retain = false;

    return TopicMessage(std::move(topic), qos, retain);
}
}