# Communication Protocol

## Smart Environmental Monitoring System

**Protocol Version:** 0.1  
**Status:** Initial Design

---

# 1. Purpose

This document defines the logical communication structure between distributed sensor nodes and the local monitoring station.

The protocol is designed to allow different types of sensor nodes to communicate with the same gateway.

The protocol should remain independent of the underlying wireless technology where practical.

The wireless transport may initially be Bluetooth Low Energy, another low-power 2.4 GHz technology, or a suitable long-range radio technology.

---

# 2. Communication Model

The system follows a node-to-gateway model.

```text
Sensor Node
     |
     | Wireless Measurement Packet
     v
Local Gateway
     |
     +---- Display
     +---- Storage
     +---- Alerts
     +---- Cellular
     +---- Future Cloud