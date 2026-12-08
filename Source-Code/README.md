# Embedded C Source Code

## Overview

Firmware for the PIC18F4550-based Fire and
Gas Leak Detection System.

## Technology Stack

| Parameter | Specification |
|---|---|
| Microcontroller | PIC18F4550 |
| Programming Language | Embedded C |
| IDE | MPLAB X IDE |
| Compiler | XC8 |
| Internal Clock | 8 MHz |
| LCD Interface | 8-bit Parallel |
| Simulation | Proteus |

## Source Files

| File | Description |
|---|---|
| [main.c](main.c) | Main detection and alert logic |
| [lcd.c](lcd.c) | LCD driver implementation |
| [lcd.h](lcd.h) | LCD function declarations |

## Firmware Features

- Continuous sensor monitoring
- Independent fire and gas detection
- Four operating conditions
- Automatic buzzer control
- Red and green LED indicators
- Real-time LCD status indication
- State-based LCD refresh
- Automatic return to normal indication

## Program Flow

```mermaid
flowchart TD
    A[Start] --> B[Initialize System]
    B --> C[Read Sensors]
    C --> D{Hazard Indicated?}
    D -->|Yes| E[Activate Warning Outputs]
    D -->|No| F[Normal Status Outputs]
    E --> G[Update LCD]
    F --> G
    G --> C
```

## Expected Operating Conditions

| Condition | Buzzer | Red LED | Green LED |
|---|---|---|---|
| Normal | OFF | OFF | ON |
| Gas Detected | ON | ON | OFF |
| Fire Detected | ON | ON | OFF |
| Both Detected | ON | ON | OFF |

## Related Documentation

- [Hardware Connections](../Documentation/hardware-connections.md)
- [Hardware Design](../Hardware/)
- [Simulation](../Simulation/)
- [Test Cases](../Results/test-cases.md)

## Validation Status

The revised firmware and LCD library are
included in this repository.

XC8 compilation, sensor polarity verification
and Proteus simulation validation are pending.

This project is an academic prototype and
not a certified safety device.
