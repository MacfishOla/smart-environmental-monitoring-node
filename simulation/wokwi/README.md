# Wokwi Simulation

This directory contains the virtual hardware simulation for the Smart Environmental Monitoring Node.

## Purpose

The Wokwi simulation is used to validate embedded firmware behavior before moving to physical Arduino hardware.

The development workflow for this project is:

1. Virtual simulation
2. Arduino prototype
3. PCB design

## Current Simulation

The current simulation represents the first environmental monitoring node:

- Arduino Uno
- NTC temperature sensor
- Analog temperature measurement through Arduino A0
- Serial telemetry output

### Current Node

| Parameter | Value |
|---|---|
| Node ID | TEMP-001 |
| Node Type | TEMPERATURE |
| Sensor | NTC |
| Interface | Analog |
| Measurement Interval | 2 seconds |
| MCU | Arduino Uno |

## Current Validation

The temperature acquisition and conversion algorithm has been tested against multiple simulated temperatures.

| Simulated | Measured |
|---:|---:|
| 20°C | 20.00°C |
| 25°C | 24.96°C |
| 35°C | 35.02°C |

The tests demonstrate that the firmware correctly converts the simulated NTC sensor signal into temperature measurements.

The measurement timestamps also confirm the configured approximately 2-second acquisition interval.

## Files

### `diagram.json`

Defines the virtual hardware and electrical connections.

### `wokwi.toml`

Defines the Wokwi project configuration and firmware location.

### `README.md`

Documents the purpose and current state of the simulation.

## Relationship to Firmware

The simulation uses the firmware located in:

```text
../../firmware/