# Block Diagram

## System Overview

The Fire and Gas Leak Detection System uses the PIC18F4550 microcontroller to monitor gas and flame sensor signals and generate warning alerts.

## Block Diagram

![Block Diagram](Block-Diagram.png)

## Functional Blocks

| Component | Function |
|---|---|
| PIC18F4550 | Main processing and control unit |
| MQ-2 Sensor | Detects combustible gases and smoke |
| Flame Sensor | Detects infrared radiation from flames |
| Buzzer | Provides an audible warning |
| 16x2 LCD | Displays sensor status |
| Power Supply | Provides regulated DC power |

## Working Principle

The microcontroller continuously monitors sensor outputs and updates the LCD status. The buzzer provides an audible alert according to the implemented firmware.

The diagram is sourced from the original academic project report.
