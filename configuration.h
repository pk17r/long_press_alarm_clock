#ifndef CONFIGURATION_H
#define CONFIGURATION_H

#include <string>

#define MCU_IS_ESP32_S2
// #define MCU_IS_ESP32_S3
// #define MCU_IS_ESP32_S2_MINI

#define WIFI_IS_USED

#define ESP32_S2_FIRMWARE_VERSION                 "v5.0.0"
#define ESP32_S3_FIRMWARE_VERSION                 "v5.0.0"
#define ESP32_S2_MINI_FIRMWARE_VERSION            "v5.0.0"

const std::string kFirmwareDate = "Dec 27, 2026";

const std::string kChangeLog = "- ESP-Ardu update to v3.3.13\n- Remove temp min max bug\n- Weather info now max 1 decimal";

// #define MORE_LOGS
// #define ENABLE_SERIAL_COMM

#endif  // CONFIGURATION_H