#include <Arduino.h>
#include <math.h>

#include "Config.h"
#include "Sensors.h"

float readTemperature()
{
    int analogValue = analogRead(TEMPERATURE_PIN);

    if (analogValue <= 0 || analogValue >= 1023)
    {
        return NAN;
    }

    const float BETA = 3950.0;
    const float NOMINAL_TEMPERATURE = 298.15; // 25°C in Kelvin

    float resistanceRatio =
        1.0 / ((1023.0 / analogValue) - 1.0);

    float temperatureKelvin =
        1.0 /
        (log(resistanceRatio) / BETA +
         (1.0 / NOMINAL_TEMPERATURE));

    float temperatureCelsius =
        temperatureKelvin - 273.15;

    return temperatureCelsius;
}