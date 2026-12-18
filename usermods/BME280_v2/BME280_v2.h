#pragma once
#include "wled.h"

/*
 * Minimal public interface of the BME280/BMP280 usermod for other usermods.
 *
 * The UsermodBME280 class itself is defined inside BME280_v2.cpp (upstream
 * layout), so its type is not visible from another translation unit. These
 * accessors are implemented in BME280_v2.cpp and only forward to the
 * usermod's own getters - no sensor logic is duplicated or changed.
 *
 * Usage (e.g. GrowBox):
 *   #include "BME280_v2.h"
 *   if (bme280_available()) { float t = bme280_getTemperatureC(); }
 */

// true when the usermod is enabled and a BME280/BMP280 was detected on I2C
bool bme280_available();

// Temperature in degrees Celsius, independent of the "UseCelsius" setting.
// Returns NAN when the sensor is not available.
float bme280_getTemperatureC();

// Relative humidity in % RH (raw sensor value, not scaled by the configured
// number of decimals). Returns NAN when the sensor is not available or when a
// BMP280 is fitted (that chip has no humidity channel).
float bme280_getHumidity();

// Barometric pressure in hPa (raw sensor value, not scaled by the configured
// number of decimals). Returns NAN when the sensor is not available.
float bme280_getPressure();
