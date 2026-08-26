#include <Arduino.h>
#include "Protocol.h"

void printMeasurement(const Measurement &measurement)
{
    Serial.print("NODE_ID: ");
    Serial.println(measurement.nodeId);

    Serial.print("NODE_TYPE: ");
    Serial.println(measurement.nodeType);

    Serial.print("SENSOR_TYPE: ");
    Serial.println(measurement.sensorType);

    Serial.print("VALUE: ");
    Serial.println(measurement.value);

    Serial.print("UNIT: ");
    Serial.println(measurement.unit);

    Serial.print("SEQUENCE: ");
    Serial.println(measurement.sequence);

    Serial.print("TIMESTAMP: ");
    Serial.println(measurement.timestamp);

    Serial.print("STATUS: ");
    Serial.println(measurement.status);

    Serial.println("-----------------------------");
}