# Hardware Connections

## Firmware Pin Configuration

| Component | PIC18F4550 Pin | Direction |
|---|---|---|
| LCD RS | RB0 | Output |
| LCD EN | RB1 | Output |
| Flame Sensor | RB2 | Input |
| MQ-2 Gas Sensor | RB3 | Input |
| Buzzer | RB4 | Output |
| Red LED | RB5 | Output |
| Green LED | RB6 | Output |
| LCD Data Lines | RD0-RD7 | Output |

## Microcontroller Configuration

- Microcontroller: PIC18F4550
- Internal oscillator: 8 MHz
- Sensor interface: Digital
- LCD interface: 8-bit parallel
- Flame detection logic: Active LOW (assumed)
- Gas detection logic: Active HIGH (assumed)

## Circuit Diagram

![Circuit Diagram](../Hardware/Circuit-Diagram/Circuit-Diagram.png)

## Verification Status

The pin configuration above represents the
updated firmware.

The original report schematic may differ
from the updated firmware pin configuration.

Physical connections, sensor polarity and
hardware compatibility require verification.

## Source Code

[View Firmware](../Source-Code/main.c)
