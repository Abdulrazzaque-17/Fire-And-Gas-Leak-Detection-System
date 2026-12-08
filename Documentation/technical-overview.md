# Technical Overview

## Purpose

The submitted report describes a low-cost embedded system intended to monitor gas/smoke and flame conditions and provide local alerts.

## Main functional blocks

- **Gas sensing:** MQ-2 sensor, described as detecting LPG, methane, propane, butane, and smoke.
- **Flame sensing:** IR-based flame sensor. The report describes its digital output as HIGH for no fire and LOW for fire detected.
- **Controller:** PIC18F4550.
- **Alerting:** 5 V active buzzer and red/green LED indicators.
- **Display:** optional 16×2 LCD connected to Port D, according to the report.

## Operating sequence described in the report

1. Initialize microcontroller ports and LCD.
2. Read the gas sensor.
3. Read the flame sensor.
4. Compare sensor states with the selected threshold/logic.
5. Display the appropriate status and activate the alert outputs.
6. Repeat continuously.

## Software environment

The report names MPLAB X IDE, the XC8 compiler, Proteus 8 Professional, and Embedded C.

## Implementation status

This document summarizes the submitted report only. It does not confirm that the source code, simulation, or physical prototype has been independently built or tested. Add the actual firmware and test evidence before treating this description as a verified implementation.
