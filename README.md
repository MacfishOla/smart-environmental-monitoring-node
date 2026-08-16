# Smart Environmental Monitoring Node

A low-power wireless environmental monitoring system designed for agricultural and smart-home applications.

The system is being developed as a modular embedded platform capable of monitoring environmental conditions and operational resources such as temperature, water and feed levels, with a local monitoring station providing persistent visibility and future cellular/cloud connectivity.

## Project Status

**Status:** In Development

The project is being developed progressively through:

1. Virtual simulation
2. Arduino-based physical prototype
3. Custom PCB design
4. Hardware validation
5. System integration

No custom PCB has been designed yet.

## Initial Objective

The first node will monitor environmental temperature and transmit measurements to a local monitoring station.

The first development milestone is intentionally small:

```text
Temperature Sensor
        ↓
       MCU
        ↓
Measurement Processing
        ↓
Serial Output

The eventual system is intented to support multiple distributed farm nodes. future expansion may include livestock wearable devices capable of monitoring animal temperature. pulse/activity indicators, identificatio, and location.