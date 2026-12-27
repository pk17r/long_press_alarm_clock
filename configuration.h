#ifndef CONFIGURATION_H
#define CONFIGURATION_H

#include <string>

#define MCU_IS_ESP32_S2
// #define MCU_IS_ESP32_S3
// #define MCU_IS_ESP32_S2_MINI

#define WIFI_IS_USED

#define ESP32_S2_FIRMWARE_VERSION                 "v4.4.1"
#define ESP32_S3_FIRMWARE_VERSION                 "v4.4.1"
#define ESP32_S2_MINI_FIRMWARE_VERSION            "v4.4.1"

const std::string kFirmwareDate = "Dec 27, 2026";

const std::string kChangeLog = "- Remove temp min max bug\n- Weather info now max 1 decimal\n- Clear temperature info";

// #define MORE_LOGS

#endif  // CONFIGURATION_H