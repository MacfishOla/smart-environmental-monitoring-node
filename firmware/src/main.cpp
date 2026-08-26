#include <Arduino.h>

#include "Config.h"
#include "Sensors.h"
#include "Protocol.h"

unsigned long sequenceNumber = 0;
// variable can't hold negative mumber

void setup()
{
    Serial.begin(115200);

    Serial.println();
    Serial.println("Smart Environmental Monitoring Node");
    Serial.println("Temperature Node");
    Serial.println("Node ID: " NODE_ID);
    Serial.println();
}

void loop()
{
    float temperature = readTemperature();

    Measurement measurement;

    measurement.nodeId = NODE_ID;
    measurement.nodeType = NODE_TYPE;
    measurement.sensorType = "TEMPERATURE";
    measurement.value = temperature;
    measurement.unit = "C";
    measurement.sequence = sequenceNumber++;
    measurement.timestamp = millis();

    if (isnan(temperature))
    {
        measurement.status = "SENSOR_ERROR";
    }
    else
    {
        measurement.status = "OK";
    }

    printMeasurement(measurement);

    delay(SENSOR_INTERVAL_MS);
}