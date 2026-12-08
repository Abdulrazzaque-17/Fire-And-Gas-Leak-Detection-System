# Proteus Simulation

## Overview

The Fire and Gas Leak Detection System is designed
using the PIC18F4550 microcontroller and Proteus
Design Suite.

## Simulation Circuit

![Proteus Circuit](../Hardware/Circuit-Diagram/Circuit-Diagram.png)

## Software Tools

- Proteus 8 Professional
- MPLAB X IDE
- MPLAB XC8 Compiler
- Embedded C

## Components

- PIC18F4550 Microcontroller
- MQ-2 Gas Sensor
- IR Flame Sensor
- 16x2 LCD Display
- Buzzer

## Expected Operating Conditions

| Condition | Expected LCD Output |
|---|---|
| Normal | Flame SAFE, Gas SAFE |
| Gas Detected | Gas DETECTED |
| Fire Detected | Flame DETECTED |
| Fire and Gas | Both DETECTED |

## Simulation Status

The circuit schematic is available from the
original academic project report.

The original Proteus project and compiled HEX
firmware are not currently included in this
repository.

Independent simulation validation is pending.

## Related Documentation

- [Circuit Design](../Hardware/Circuit-Diagram/)
- [Embedded C Source Code](../Source-Code/)
- [Test Cases](../Results/test-cases.md)
- [Software Design](../Documentation/software-design.md)

## Disclaimer

This project is an academic prototype and is
not a certified safety system.
