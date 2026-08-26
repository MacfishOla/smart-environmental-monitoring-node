# System Architecture

## Smart Environmental Monitoring System

**Architecture Version:** 0.1  
**Project Status:** Initial Development

---

# 1. Architecture Objective

The Smart Environmental Monitoring System is designed as a distributed, low-power monitoring platform for agricultural environments.

The architecture separates:

1. Distributed sensing
2. Local data aggregation
3. Operator notification
4. Future cloud services

This separation allows individual sensor nodes to remain small, inexpensive, and power-efficient while the local monitoring station performs more complex functions.

---

# 2. High-Level Architecture

```text
                    FARM ENVIRONMENT
                           │
        ┌──────────────────┼──────────────────┐
        │                  │                  │
        ▼                  ▼                  ▼
 Temperature Node      Water Node         Feed Node
        │                  │                  │
        │                  │                  │
        └──────────────────┼──────────────────┘
                           │
                    Local Wireless
                     Communication
                           │
                           ▼
                ┌────────────────────┐
                │ LOCAL MONITORING   │
                │      STATION       │
                │                    │
                │ MCU                │
                │ Display            │
                │ Data Storage       │
                │ Cellular Modem     │
                │ Power Management   │
                └─────────┬──────────┘
                          │
                ┌─────────┴─────────┐
                │                   │
                ▼                   ▼
              SMS              Future Cloud

              # Gateway Abstraction

The local monitoring station shall be designed as a generic gateway rather than as a collection of dedicated sensor interfaces.

Sensor nodes shall communicate using a common application-level measurement protocol.

The gateway shall identify each node using a unique node identifier.

Conceptually:

Node → Wireless Transport → Gateway → Measurement Parser → Data System

The wireless transport may initially use Bluetooth Low Energy or another suitable low-power wireless technology.

The final wireless technology shall be selected after evaluating:

- range
- power consumption
- network topology
- number of nodes
- interference
- data rate
- hardware cost
- environmental conditions
- scalability
- reliability

The application-level protocol should remain independent of the selected wireless transport where practical.