#ifndef PROTOCOL_H
#define PROTOCOL_H

struct Measurement
{
    // char* creates a pointer it holds just the memory address of the first character in the text string
    const char *nodeId;
    const char *nodeType;
    const char *sensorType;
    float value;
    const char *unit;
    unsigned long sequence;
    unsigned long timestamp;
    const char *status;
};

void printMeasurement(const Measurement &measurement);

#endif