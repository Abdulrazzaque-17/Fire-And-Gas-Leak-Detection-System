# Working Principle

## Overview

The Fire and Gas Leak Detection System is an embedded monitoring prototype based on the PIC18F4550 microcontroller.

## System Operation

1. The microcontroller initializes the input/output ports and LCD.
2. The MQ-2 sensor monitors combustible gas and smoke.
3. The IR flame sensor monitors the presence of flames.
4. The microcontroller processes the sensor outputs.
5. The LCD displays the corresponding detection status.
6. The buzzer generates an audible warning according to the firmware.
7. The monitoring process repeats continuously.

## Operating Conditions

| Condition | Expected LCD Status |
|---|---|
| Normal | Flame: SAFE, Gas: SAFE |
| Gas detected | Gas: DETECTED |
| Flame detected | Flame: DETECTED |
| Both detected | Both: DETECTED |

## Firmware Note

The original firmware uses digital sensor inputs.
Gas-only buzzer activation requires verification because
the corresponding statement is commented out in the report.

## System Architecture

![Block Diagram](../Hardware/Block-Diagram/Block-Diagram.png)

This system is intended for academic demonstration.
