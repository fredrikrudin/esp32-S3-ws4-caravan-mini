// esp32-s3-ws4-caravan-mini v1.0
#pragma once
#include <Arduino.h>
typedef enum { ESP_LOG_NONE, ESP_LOG_ERROR, ESP_LOG_WARN, ESP_LOG_INFO, ESP_LOG_DEBUG, ESP_LOG_VERBOSE } esp_log_level_t;
void esp_log_level_set(const char *, esp_log_level_t);
