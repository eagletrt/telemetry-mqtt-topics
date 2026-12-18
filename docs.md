# Topics

## VehicleId
### &lt;vehicleId>
> &lt;vehicleId>
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleId
## DeviceId
### &lt;vehicleId>/&lt;deviceId>
> &lt;vehicleId>/&lt;deviceId>
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DeviceVersion
### &lt;vehicleId>/&lt;deviceId>/version
> The payload contains the current CAN version hash of the device.
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## Data
### &lt;vehicleId>/&lt;deviceId>/data
> &lt;vehicleId>/&lt;deviceId>/data
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataPrimary
### &lt;vehicleId>/&lt;deviceId>/data/primary
> Protobuffer data of primary network
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataSecondary
### &lt;vehicleId>/&lt;deviceId>/data/secondary
> Protobuffer data of secondary network
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataBms
### &lt;vehicleId>/&lt;deviceId>/data/bms
> Protobuffer data of bms network
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataInverter
### &lt;vehicleId>/&lt;deviceId>/data/inverters
> Protobuffer data of inverter network
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataSimulator
### &lt;vehicleId>/&lt;deviceId>/data/simulator
> Protobuffer data of simulator network
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataGps
### &lt;vehicleId>/&lt;deviceId>/data/gps
> Protobuffer data of gps network
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataRtcm
### &lt;vehicleId>/&lt;deviceId>/data/rtcm
> Raw RTCM3 frames (not protobuf) of the base station corrections
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataRtcmRef
### &lt;vehicleId>/&lt;deviceId>/data/rtcmRef
> Last RTCM3 1005/1006 frame (position of the base antenna), retained: whoever switches to a base has its position at once
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataBrusa
### &lt;vehicleId>/&lt;deviceId>/data/brusa
> &lt;vehicleId>/&lt;deviceId>/data/brusa
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataTemporary
### &lt;vehicleId>/&lt;deviceId>/data/temporary
> Proto serialized with serializers, with unspecified and volatile structure.
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataLaps
### &lt;vehicleId>/&lt;deviceId>/data/laps
> &lt;vehicleId>/&lt;deviceId>/data/laps
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 0 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataLapsLast
### &lt;vehicleId>/&lt;deviceId>/data/laps/last
> &lt;vehicleId>/&lt;deviceId>/data/laps/last
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 0 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## DataLapsLastMetaData
### &lt;vehicleId>/&lt;deviceId>/data/laps/last/metaData
> &lt;vehicleId>/&lt;deviceId>/data/laps/last/metaData
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 0 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## DataOdometer
### &lt;vehicleId>/&lt;deviceId>/data/odometer
> &lt;vehicleId>/&lt;deviceId>/data/odometer
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLogger
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerCan
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerCanImuAngularRate
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/imuAngularRate
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/imuAngularRate
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerCanImuAcceleration
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/imuAcceleration
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/imuAcceleration
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerCanVehiclePosition
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/vehiclePosition
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/vehiclePosition
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerCanVehicleSpeed
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/vehicleSpeed
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/vehicleSpeed
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerCanFrontAngularVelocity
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/frontAngularVelocity
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/frontAngularVelocity
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerCanRearLeftAngularVelocity
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/rearLeftAngularVelocity
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/rearLeftAngularVelocity
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerCanRearRightAngularVelocity
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/rearRightAngularVelocity
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/rearRightAngularVelocity
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerCanSteerAngle
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/steerAngle
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/can/steerAngle
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerGps
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/GPS
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/GPS
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerGpsHpposllh
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/GPS/hpposllh
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/GPS/hpposllh
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerGpsPvt
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/GPS/pvt
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/GPS/pvt
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## DataCameraLoggerGpsRelposned
### &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/GPS/relposned
> &lt;vehicleId>/&lt;deviceId>/data/cameraLogger/GPS/relposned
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ExtraDataToLog
### &lt;vehicleId>/&lt;deviceId>/extra_data_to_log
> &lt;vehicleId>/&lt;deviceId>/extra_data_to_log
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ExtraTlmData
### &lt;vehicleId>/&lt;deviceId>/extra_tlm_data
> &lt;vehicleId>/&lt;deviceId>/extra_tlm_data
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ExtraTlmDataVehicleState
### &lt;vehicleId>/&lt;deviceId>/extra_tlm_data/vehicleState
> Protobuffer data of vehicle state
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ExtraTlmDataBaseline
### &lt;vehicleId>/&lt;deviceId>/extra_tlm_data/baseline
> Protobuffer data of vehicle state
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## ExtraTlmDataGpsMapOrigins
### &lt;vehicleId>/&lt;deviceId>/extra_tlm_data/gpsMapOrigins
> Protobuffer data of gps map origins
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## ExtraTlmDataLapTimes
### &lt;vehicleId>/&lt;deviceId>/extra_tlm_data/lapTimes
> Lap times of the running session
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## ExtraTlmDataLapRecords
### &lt;vehicleId>/&lt;deviceId>/extra_tlm_data/lapRecords
> Lap records of the running session
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## ExtraTlmDataLapLayout
### &lt;vehicleId>/&lt;deviceId>/extra_tlm_data/lapLayout
> Lap layout of the running session
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## DataLastUpdate
### &lt;vehicleId>/&lt;deviceId>/last_update
> Sends the last update timestamp of the data
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## Status
### &lt;vehicleId>/&lt;deviceId>/status
> &lt;vehicleId>/&lt;deviceId>/status
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## StatusInfo
### &lt;vehicleId>/&lt;deviceId>/status/info
> &lt;vehicleId>/&lt;deviceId>/status/info
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## StatusError
### &lt;vehicleId>/&lt;deviceId>/status/error
> &lt;vehicleId>/&lt;deviceId>/status/error
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## StatusAlert
### &lt;vehicleId>/&lt;deviceId>/status/alert
> Alert message, it contains a critical can message
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## StatusCanFrequencies
### &lt;vehicleId>/&lt;deviceId>/status/canFrequencies
> &lt;vehicleId>/&lt;deviceId>/status/canFrequencies
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## StatusNtripBase
### &lt;vehicleId>/&lt;deviceId>/status/ntripBase
> &lt;vehicleId>/&lt;deviceId>/status/ntripBase
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## StatusRtcmSource
### &lt;vehicleId>/&lt;deviceId>/status/rtcmSource
> &lt;vehicleId>/&lt;deviceId>/status/rtcmSource (JSON, retained): ack of the forwarder to the source command and periodic status of the RTCM it receives
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## StatusLapCounterStatus
### &lt;vehicleId>/&lt;deviceId>/status/lapCounterStatus
> &lt;vehicleId>/&lt;deviceId>/status/lapCounterStatus
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## StatusMongoManagerStatus
### &lt;vehicleId>/&lt;deviceId>/status/MongoManagerStatus
> MongoManager status
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 131 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## AsCommands
### &lt;vehicleId>/&lt;deviceId>/commands
> &lt;vehicleId>/&lt;deviceId>/asCommands
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## AsCommandsSetValues
### &lt;vehicleId>/&lt;deviceId>/commands/setValues
> &lt;vehicleId>/&lt;deviceId>/asCommands/setValues
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 128 130 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## AsCommandsSetStatus
### &lt;vehicleId>/&lt;deviceId>/commands/setStatus
> &lt;vehicleId>/&lt;deviceId>/asCommands/setStatus
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 128 130 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## FileTransactionRequest
### &lt;vehicleId>/&lt;deviceId>/fileTransaction/request
> &lt;vehicleId>/&lt;deviceId>/fileTransaction/request
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## FileTransactionResponse
### &lt;vehicleId>/&lt;deviceId>/fileTransaction/response
> &lt;vehicleId>/&lt;deviceId>/fileTransaction/response
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## FileTransaction
### &lt;vehicleId>/&lt;deviceId>/fileTransaction/&lt;transactionId>
> &lt;vehicleId>/&lt;deviceId>/fileTransaction/&lt;transactionId>
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## FileTransactionBegin
### &lt;vehicleId>/&lt;deviceId>/fileTransaction/&lt;transactionId>/begin
> &lt;vehicleId>/&lt;deviceId>/fileTransaction/&lt;transactionId>/begin
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## FileTransactionEnd
### &lt;vehicleId>/&lt;deviceId>/fileTransaction/&lt;transactionId>/end
> &lt;vehicleId>/&lt;deviceId>/fileTransaction/&lt;transactionId>/end
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## FileTransactionChunk
### &lt;vehicleId>/&lt;deviceId>/fileTransaction/&lt;transactionId>/chunk
> &lt;vehicleId>/&lt;deviceId>/fileTransaction/&lt;transactionId>/chunk
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## FileTransactionChunkAck
### &lt;vehicleId>/&lt;deviceId>/fileTransaction/&lt;transactionId>/chunk_ack
> &lt;vehicleId>/&lt;deviceId>/fileTransaction/&lt;transactionId>/chunk_ack
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## Info
### &lt;vehicleId>/&lt;deviceId>/info
> &lt;vehicleId>/&lt;deviceId>/info
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## InfoTrackConfig
### &lt;vehicleId>/&lt;deviceId>/info/trackConfig
> lap splitter and baseline configurations
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## InfoVersion
### &lt;vehicleId>/&lt;deviceId>/info/version
> &lt;vehicleId>/&lt;deviceId>/info
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## InfoVersionLibcan
### &lt;vehicleId>/&lt;deviceId>/info/version/libcan
> libcan version hash
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## InfoVersionSerializers
### &lt;vehicleId>/&lt;deviceId>/info/version/serializers
> serializers version hash
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## InfoVersionMqttTopics
### &lt;vehicleId>/&lt;deviceId>/info/version/mqtt-topics
> mqtt-topics version hash
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## InfoVersionGpslib
### &lt;vehicleId>/&lt;deviceId>/info/version/gpslib
> gpslib version hash
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## InfoVersionLibcommunications
### &lt;vehicleId>/&lt;deviceId>/info/version/lib-communications
> lib-communications version hash
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## InfoUser
### &lt;vehicleId>/&lt;deviceId>/info/user
> &lt;vehicleId>/&lt;deviceId>/info
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## InfoTelemetryReplay
### &lt;vehicleId>/&lt;deviceId>/info/telemetryReplay
> &lt;vehicleId>/&lt;deviceId>/info
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## InfoTelemetryReplayReady
### &lt;vehicleId>/&lt;deviceId>/info/telemetryReplay/ready
> Sent when the telemetry replay is ready
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 130 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## InfoTelemetryReplayStart
### &lt;vehicleId>/&lt;deviceId>/info/telemetryReplay/start
> Sent to start telemetry replay
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 130 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## InfoSession
### &lt;vehicleId>/&lt;deviceId>/info/session
> &lt;vehicleId>/&lt;deviceId>/info
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## InfoSessionStarted
### &lt;vehicleId>/&lt;deviceId>/info/session/started
> Sent when the session is started
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## InfoSessionStopped
### &lt;vehicleId>/&lt;deviceId>/info/session/stopped
> Sent when the session is stopped
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## InfoSessionKeepalive
### &lt;vehicleId>/&lt;deviceId>/info/session/logging
> Repeatedly sent, like a keepalive, to indicate that the session is still active
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## InfoNewLap
### &lt;vehicleId>/&lt;deviceId>/info/newLap
> &lt;vehicleId>/&lt;deviceId>/info
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## Action
### &lt;vehicleId>/&lt;deviceId>/action
> &lt;vehicleId>/&lt;deviceId>/action
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionTelemetryConfig
### &lt;vehicleId>/&lt;deviceId>/action/telemetryConfig
> &lt;vehicleId>/&lt;deviceId>/action/telemetryConfig
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionTelemetryConfigSet
### &lt;vehicleId>/&lt;deviceId>/action/telemetryConfig/set
> &lt;vehicleId>/&lt;deviceId>/action/telemetryConfig/set
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionTelemetryConfigGet
### &lt;vehicleId>/&lt;deviceId>/action/telemetryConfig/get
> &lt;vehicleId>/&lt;deviceId>/action/telemetryConfig/get
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionTelemetryConfigContent
### &lt;vehicleId>/&lt;deviceId>/action/telemetryConfig/content
> &lt;vehicleId>/&lt;deviceId>/action/telemetryConfig/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## ActionSessionConfig
### &lt;vehicleId>/&lt;deviceId>/action/sessionConfig
> &lt;vehicleId>/&lt;deviceId>/action/sessionConfig
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionSessionConfigSet
### &lt;vehicleId>/&lt;deviceId>/action/sessionConfig/set
> &lt;vehicleId>/&lt;deviceId>/action/sessionConfig/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionSessionConfigGet
### &lt;vehicleId>/&lt;deviceId>/action/sessionConfig/get
> &lt;vehicleId>/&lt;deviceId>/action/sessionConfig/get
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionSessionConfigContent
### &lt;vehicleId>/&lt;deviceId>/action/sessionConfig/content
> &lt;vehicleId>/&lt;deviceId>/action/sessionConfig/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## ActionCarConfig
### &lt;vehicleId>/&lt;deviceId>/action/carConfig
> &lt;vehicleId>/&lt;deviceId>/action/actionCar
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionCarConfigSet
### &lt;vehicleId>/&lt;deviceId>/action/carConfig/set
> &lt;vehicleId>/&lt;deviceId>/action/carConfig/set
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionCarConfigGet
### &lt;vehicleId>/&lt;deviceId>/action/carConfig/get
> &lt;vehicleId>/&lt;deviceId>/action/carConfig/get
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionCarConfigContent
### &lt;vehicleId>/&lt;deviceId>/action/carConfig/content
> &lt;vehicleId>/&lt;deviceId>/action/carConfig/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## ActionBaselineConfig
### &lt;vehicleId>/&lt;deviceId>/action/baselineConfig
> &lt;vehicleId>/&lt;deviceId>/action/actionBaseline
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionBaselineConfigSet
### &lt;vehicleId>/&lt;deviceId>/action/baselineConfig/set
> &lt;vehicleId>/&lt;deviceId>/action/baselineConfig/set
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionBaselineConfigGet
### &lt;vehicleId>/&lt;deviceId>/action/baselineConfig/get
> &lt;vehicleId>/&lt;deviceId>/action/baselineConfig/get
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionBaselineConfigContent
### &lt;vehicleId>/&lt;deviceId>/action/baselineConfig/content
> &lt;vehicleId>/&lt;deviceId>/action/baselineConfig/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 128 129 131 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## ActionHandcartSettings
### &lt;vehicleId>/&lt;deviceId>/action/handcartSettings
> &lt;vehicleId>/&lt;deviceId>/action/handcartSettings
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionHandcartSettingsSet
### &lt;vehicleId>/&lt;deviceId>/action/handcartSettings/set
> &lt;vehicleId>/&lt;deviceId>/action/handcartSettings/set
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionHandcartSettingsGet
### &lt;vehicleId>/&lt;deviceId>/action/handcartSettings/get
> &lt;vehicleId>/&lt;deviceId>/action/handcartSettings/get
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionHandcartSettingsContent
### &lt;vehicleId>/&lt;deviceId>/action/handcartSettings/content
> &lt;vehicleId>/&lt;deviceId>/action/handcartSettings/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## RawJsonConfig
### &lt;vehicleId>/&lt;deviceId>/action/rawJsonConfig
> &lt;vehicleId>/&lt;deviceId>/action/rawJsonConfig
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## RawJsonConfigSet
### &lt;vehicleId>/&lt;deviceId>/action/rawJsonConfig/set
> &lt;vehicleId>/&lt;deviceId>/action/rawJsonConfig/set
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## RawJsonConfigGet
### &lt;vehicleId>/&lt;deviceId>/action/rawJsonConfig/get
> &lt;vehicleId>/&lt;deviceId>/action/rawJsonConfig/get
- **Quality of Service**: 0
- **Subscribe Roles**: 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## RawJsonConfigContent
### &lt;vehicleId>/&lt;deviceId>/action/rawJsonConfig/content
> &lt;vehicleId>/&lt;deviceId>/action/rawJsonConfig/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## ActionLapCounterConfig
### &lt;vehicleId>/&lt;deviceId>/action/lapCounterConfig
> &lt;vehicleId>/&lt;deviceId>/action/lapCounterConfig
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionLapCounterConfigSet
### &lt;vehicleId>/&lt;deviceId>/action/lapCounterConfig/set
> &lt;vehicleId>/&lt;deviceId>/action/lapCounterConfig/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionLapCounterConfigGet
### &lt;vehicleId>/&lt;deviceId>/action/lapCounterConfig/get
> &lt;vehicleId>/&lt;deviceId>/action/lapCounterConfig/get
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionLapCounterConfigContent
### &lt;vehicleId>/&lt;deviceId>/action/lapCounterConfig/content
> &lt;vehicleId>/&lt;deviceId>/action/lapCounterConfig/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionNtripBaseConfig
### &lt;vehicleId>/&lt;deviceId>/action/ntripBaseConfig
> &lt;vehicleId>/&lt;deviceId>/action/ntripBaseConfig
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionNtripBaseConfigSet
### &lt;vehicleId>/&lt;deviceId>/action/ntripBaseConfig/set
> &lt;vehicleId>/&lt;deviceId>/action/ntripBaseConfig/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 128 129 131 - **Publish Roles**: 0 1 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionNtripBaseConfigGet
### &lt;vehicleId>/&lt;deviceId>/action/ntripBaseConfig/get
> &lt;vehicleId>/&lt;deviceId>/action/ntripBaseConfig/get
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 128 129 131 - **Publish Roles**: 0 1 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionNtripBaseConfigContent
### &lt;vehicleId>/&lt;deviceId>/action/ntripBaseConfig/content
> &lt;vehicleId>/&lt;deviceId>/action/ntripBaseConfig/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 128 129 131 - **Publish Roles**: 0 1 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionRtcmSource
### &lt;vehicleId>/&lt;deviceId>/action/rtcmSource
> &lt;vehicleId>/&lt;deviceId>/action/rtcmSource
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionRtcmSourceSet
### &lt;vehicleId>/&lt;deviceId>/action/rtcmSource/set
> &lt;vehicleId>/&lt;deviceId>/action/rtcmSource/set (JSON, retained): the server tells the forwarder which RTCM source to read (mqtt topic or ntrip profile)
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 128 129 131 - **Publish Roles**: 0 1 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionLapCounterTrack
### &lt;vehicleId>/&lt;deviceId>/action/lapCounterTrack
> &lt;vehicleId>/&lt;deviceId>/action/lapCounterTrack
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionLapCounterTrackSet
### &lt;vehicleId>/&lt;deviceId>/action/lapCounterTrack/set
> &lt;vehicleId>/&lt;deviceId>/action/lapCounterTrack/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionLapCounterTrackGet
### &lt;vehicleId>/&lt;deviceId>/action/lapCounterTrack/get
> &lt;vehicleId>/&lt;deviceId>/action/lapCounterTrack/get
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionLapCounterTrackContent
### &lt;vehicleId>/&lt;deviceId>/action/lapCounterTrack/content
> &lt;vehicleId>/&lt;deviceId>/action/lapCounterTrack/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionKill
### &lt;vehicleId>/&lt;deviceId>/action/kill
> &lt;vehicleId>/&lt;deviceId>/action/kill
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionStart
### &lt;vehicleId>/&lt;deviceId>/action/start
> &lt;vehicleId>/&lt;deviceId>/action/start
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionReset
### &lt;vehicleId>/&lt;deviceId>/action/reset
> &lt;vehicleId>/&lt;deviceId>/action/reset
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionStop
### &lt;vehicleId>/&lt;deviceId>/action/stop
> &lt;vehicleId>/&lt;deviceId>/action/stop
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionStartBaseline
### &lt;vehicleId>/&lt;deviceId>/action/startBaseline
> &lt;vehicleId>/&lt;deviceId>/action/start_baseline
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionStopBaseline
### &lt;vehicleId>/&lt;deviceId>/action/stopBaseline
> &lt;vehicleId>/&lt;deviceId>/action/stop_baseline
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionPrecharge
### &lt;vehicleId>/&lt;deviceId>/action/precharge
> &lt;vehicleId>/&lt;deviceId>/action/precharge
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionBalance
### &lt;vehicleId>/&lt;deviceId>/action/balance
> &lt;vehicleId>/&lt;deviceId>/action/balance
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionStopBalance
### &lt;vehicleId>/&lt;deviceId>/action/stopBalance
> &lt;vehicleId>/&lt;deviceId>/action/stopBalance
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionCharge
### &lt;vehicleId>/&lt;deviceId>/action/charge
> &lt;vehicleId>/&lt;deviceId>/action/charge
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionStopCharge
### &lt;vehicleId>/&lt;deviceId>/action/stopCharge
> &lt;vehicleId>/&lt;deviceId>/action/stopCharge
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionRaw
### &lt;vehicleId>/&lt;deviceId>/action/raw
> &lt;vehicleId>/&lt;deviceId>/action/raw
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionResetLapCounter
### &lt;vehicleId>/&lt;deviceId>/action/resetLapcounter
> &lt;vehicleId>/&lt;deviceId>/action/resetLapcounter
- **Quality of Service**: 2
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionCanSend
### &lt;vehicleId>/&lt;deviceId>/action/canSend
> &lt;vehicleId>/&lt;deviceId>/action/canSend, trigger to send can messages, content is a list of can messages to send
- **Quality of Service**: 2
- **Subscribe Roles**: 0 128 129 - **Publish Roles**: 0 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## ActionCanSendContent
### &lt;vehicleId>/&lt;deviceId>/action/canSend/content
> &lt;vehicleId>/&lt;deviceId>/action/canSend/content, list of can messages to send
- **Quality of Service**: 2
- **Subscribe Roles**: 0 - **Publish Roles**: 0 128 129 
- **Retain**: Yes
- **Variables**:
vehicleIddeviceId
## QueryPlain
### &lt;vehicleId>/&lt;deviceId>/query
> base query node, transactionId needed
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 - **Publish Roles**: 0 1 2 3 4 128 129 
- **Retain**: No
- **Variables**:
vehicleIddeviceId
## Query
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryInfluxRequest
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/request
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/request
- **Quality of Service**: 1
- **Subscribe Roles**: 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryInfluxStatus
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/status
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/Influx/status
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryInfluxData
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/data
> get influx data
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryInfluxDataGet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/data/get
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/InfluxData/get
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryInfluxDataSet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/data/set
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/InfluxData/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryInfluxDataContent
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/data/content
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/InfluxData/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryInfluxDataNetwork
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/data/content/&lt;network>
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/data/content/&lt;network>
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionIdnetwork
## QueryInfluxDataChunk
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/data/content/&lt;network>/&lt;measurement>
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/data/content/&lt;network>/&lt;measurement>, gzip CSV chunk
- **Quality of Service**: 1
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionIdnetworkmeasurement
## QuerySessionByYearMonth
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/SessionByYearMonth
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/SessionByYearMonth
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QuerySessionByYearMonthGet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/SessionByYearMonth/get
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/QuerySessionByYearMonth/get
- **Quality of Service**: 0
- **Subscribe Roles**: 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QuerySessionByYearMonthContent
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/SessionByYearMonth/content
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/QuerySessionByYearMonth/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QuerySessionByDayRange
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/SessionByDayRange
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/SessionByDayRange
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QuerySessionByDayRangeGet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/SessionByDayRange/get
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/SessionByDayRange/get
- **Quality of Service**: 0
- **Subscribe Roles**: 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QuerySessionByDayRangeContent
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/SessionByDayRange/content
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/SessionByDayRange/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryTrackBySession
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/TrackBySession
> request topic for retrieving session related track
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryTrackBySessionGet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/TrackBySession/get
> topic for making the request giving a session
- **Quality of Service**: 0
- **Subscribe Roles**: 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryTrackBySessionContent
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/TrackBySession/content
> response topic after the 'get' one
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterLayouts
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLayouts
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLayouts
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterLayoutsGet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLayouts/get
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLayouts/get
- **Quality of Service**: 0
- **Subscribe Roles**: 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterLayoutsSet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLayouts/set
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLayouts/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterLayoutsContent
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLayouts/content
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLayouts/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterTimes
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterTimes
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterTimes
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterTimesGet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterTimes/get
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterTimes/get
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterTimesSet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterTimes/set
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterTimes/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterTimesContent
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterTimes/content
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterTimes/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterLapRecords
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLapRecords
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLapRecords
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterLapRecordsGet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLapRecords/get
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLapRecords/get
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterLapRecordsSet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLapRecords/set
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLapRecords/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryLapCounterLapRecordsContent
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLapRecords/content
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/LapCounterLapRecords/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryGpsOrigins
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/GpsOrigins
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/GpsOrigins
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryGpsOriginsGet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/GpsOrigins/get
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/GpsOrigins/get
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryGpsOriginsSet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/GpsOrigins/set
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/GpsOrigins/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryGpsOriginsContent
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/GpsOrigins/content
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/GpsOrigins/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryBaseline
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/baseline
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/baseline
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryBaselineGet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/baseline/get
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/baseline/get
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryBaselineSet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/baseline/set
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/baseline/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryBaselineContent
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/baseline/content
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/baseline/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 128 129 131 - **Publish Roles**: 0 1 2 3 4 128 129 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryCustomPlots
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/customPlots
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/customPlots
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryCustomPlotsGet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/customPlots/get
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/customPlots/get
- **Quality of Service**: 0
- **Subscribe Roles**: 131 - **Publish Roles**: 0 1 2 3 4 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryCustomPlotsSet
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/customPlots/set
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/customPlots/set
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 131 - **Publish Roles**: 0 1 2 3 4 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
## QueryCustomPlotsContent
### &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/customPlots/content
> &lt;vehicleId>/&lt;deviceId>/query/&lt;transactionId>/customPlots/content
- **Quality of Service**: 0
- **Subscribe Roles**: 0 1 2 3 4 - **Publish Roles**: 131 
- **Retain**: No
- **Variables**:
vehicleIddeviceIdtransactionId
