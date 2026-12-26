#ifndef CONFIGURATION_H
#define CONFIGURATION_H

#include <string>

#define MCU_IS_ESP32_S2
// #define MCU_IS_ESP32_S3
// #define MCU_IS_ESP32_S2_MINI
// #define MCU_IS_ESP32_WROOM_DA_MODULE

#define WIFI_IS_USED

#define ESP32_S2_FIRMWARE_VERSION                 "v4.4.0"
#define ESP32_S3_FIRMWARE_VERSION                 "v4.4.0"
#define ESP32_S2_MINI_FIRMWARE_VERSION            "v4.4.0"
#define ESP32_WROOM_DA_MODULE_FIRMWARE_VERSION    "v4.2.1"
const std::string kFirmwareDate = "Dec 26, 2026";

const std::string kChangeLog = "- Remove temp min max bug\n- Weather info now max 1 decimal\n";

// #define MORE_LOGS

#endif  // CONFIGURATION_H