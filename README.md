# Fire and Gas Leak Detection System

![Embedded C](https://img.shields.io/badge/Language-Embedded%20C-blue)
![PIC18F4550](https://img.shields.io/badge/MCU-PIC18F4550-red)
![MPLAB X](https://img.shields.io/badge/IDE-MPLAB%20X-orange)
![Proteus](https://img.shields.io/badge/Simulation-Proteus-purple)
![Status](https://img.shields.io/badge/Status-Academic%20Prototype-yellow)
![SDG](https://img.shields.io/badge/SDG-9-orange)

## Project Overview

The Fire and Gas Leak Detection System is a
microcontroller-based embedded monitoring prototype
designed to detect combustible gas and flame
indications using the PIC18F4550 microcontroller.

The system integrates an MQ-2 gas sensor and an
IR flame sensor with an LCD, buzzer and LED
indicators to provide status information and
warning alerts.

The project demonstrates embedded programming,
sensor interfacing, digital I/O, hardware design
and detection logic.

## Key Features

- Continuous sensor monitoring
- Combustible gas detection
- Infrared flame detection
- Independent sensor status indication
- Automatic buzzer activation
- Red and green LED indication
- 16x2 LCD status display
- Four operating conditions
- State-based LCD refresh
- Automatic return to normal indication
- Low-cost embedded architecture

## Technology Stack

| Technology | Description |
|---|---|
| Microcontroller | PIC18F4550 |
| Programming Language | Embedded C |
| Development Environment | MPLAB X IDE |
| Compiler | MPLAB XC8 |
| Simulation Software | Proteus 8 Professional |
| Gas Sensor | MQ-2 |
| Flame Sensor | IR Flame Sensor |
| Display | 16x2 LCD |
| Firmware Clock | 8 MHz internal oscillator |
| Sensor Interface | Digital I/O |

## System Architecture

### Block Diagram

![Block Diagram](Hardware/Block-Diagram/Block-Diagram.png)

### Circuit Diagram

![Circuit Diagram](Hardware/Circuit-Diagram/Circuit-Diagram.png)

The diagrams are sourced from the original
academic project report.

The revised firmware pin assignments require
verification against the original schematic.

## Working Principle

1. The PIC18F4550 initializes the system.
2. The gas and flame sensor inputs are monitored.
3. The microcontroller determines the detection state.
4. The LCD displays individual sensor status.
5. The buzzer and red LED indicate a warning state.
6. The green LED indicates the normal state.
7. The monitoring process repeats continuously.

## System Flowchart

```mermaid
flowchart TD
    A[Start] --> B[Initialize Microcontroller and LCD]
    B --> C[Read Gas and Flame Sensors]
    C --> D{Detection State}
    D -->|Normal| E[Normal Status]
    D -->|Gas| F[Gas Warning]
    D -->|Flame| G[Flame Warning]
    D -->|Both| H[Combined Warning]
    F --> I[Activate Warning Outputs]
    G --> I
    H --> I
    E --> J[Update LCD]
    I --> J
    J --> C
```

## Hardware Components

| Component | Function |
|---|---|
| PIC18F4550 | Main processing and control |
| MQ-2 Sensor | Gas and smoke detection |
| IR Flame Sensor | Flame detection |
| 16x2 LCD | Status display |
| Buzzer | Audible warning |
| Red LED | Warning indication |
| Green LED | Normal indication |
| Power Supply | Regulated DC supply |

## Expected Operating Conditions

| Condition | Flame Status | Gas Status | Buzzer | Red LED | Green LED |
|---|---|---|---|---|---|
| Normal | SAFE | SAFE | OFF | OFF | ON |
| Gas Detected | SAFE | DETECTED | ON | ON | OFF |
| Flame Detected | DETECTED | SAFE | ON | ON | OFF |
| Both Detected | DETECTED | DETECTED | ON | ON | OFF |

These are expected outputs derived from the
revised firmware logic, not independently
verified experimental results.

## Reported Performance

| Parameter | Reported Value |
|---|---|
| Gas Detection Range | 2-1000 ppm |
| Flame Detection Range | Up to 80 cm |
| Response Time | Below 2 seconds |
| Accuracy | +/-5% |
| Component Cost | INR 2320 |

These values are taken from the original academic
report. Independent measurement and calibration
are pending.

## Repository Structure

```text
Fire-And-Gas-Leak-Detection-System/
|
|-- Documentation/
|-- Hardware/
|   |-- Block-Diagram/
|   |-- Circuit-Diagram/
|-- Results/
|-- Simulation/
|-- Source-Code/
|   |-- main.c
|   |-- lcd.c
|   |-- lcd.h
|   |-- README.md
|-- .gitignore
|-- README.md
```

## Repository Navigation

| Directory | Description |
|---|---|
| [Documentation](Documentation/) | Technical project documentation |
| [Hardware](Hardware/) | Block diagram and circuit design |
| [Source Code](Source-Code/) | Embedded C firmware |
| [Simulation](Simulation/) | Proteus circuit documentation |
| [Results](Results/) | Reported results and proposed test cases |

## Source Code

- [Main Program](Source-Code/main.c)
- [LCD Driver](Source-Code/lcd.c)
- [LCD Header](Source-Code/lcd.h)

## Technical Documentation

- [Technical Overview](Documentation/technical-overview.md)
- [Working Principle](Documentation/working-principle.md)
- [Hardware Connections](Documentation/hardware-connections.md)
- [Components List](Documentation/components-list.md)
- [Software Design](Documentation/software-design.md)
- [Installation Guide](Documentation/installation-guide.md)
- [Troubleshooting](Documentation/troubleshooting.md)
- [Future Scope](Documentation/future-scope.md)

## Getting Started

Clone the repository:

```bash
git clone https://github.com/Abdulrazzaque-17/Fire-And-Gas-Leak-Detection-System.git
```

Refer to the installation guide for information
about the development environment and firmware.

The compiled HEX file and original Proteus project
are not currently included.

## Technical Skills Demonstrated

- Embedded C Programming
- PIC Microcontroller Programming
- Digital Input/Output
- Sensor Interfacing
- LCD Driver Development
- Embedded Detection Logic
- Circuit Design Documentation
- Firmware Debugging
- System Test Planning
- Git and GitHub
- Technical Documentation

## Potential Applications

The project explores embedded sensing concepts
relevant to:

- Residential safety monitoring
- Industrial monitoring
- Laboratory monitoring
- Smart building systems
- Embedded automation

Real-world deployment requires professional
engineering validation and certification.

## Future Scope

- IoT-based remote monitoring
- GSM warning notifications
- Mobile application integration
- Temperature monitoring
- Battery backup
- Sensor calibration
- Data logging
- PCB integration
- Multi-zone monitoring

## Sustainable Development Goal

### SDG 9 - Industry, Innovation and Infrastructure

The project explores affordable embedded
monitoring technology and its potential
contribution to innovative safety systems.

## Project Information

| Parameter | Details |
|---|---|
| Project Type | Academic Embedded Systems Project |
| Department | Electronics and Telecommunication Engineering |
| Institution | AISSMS Institute of Information Technology, Pune |
| Academic Year | 2025-26 |
| Domain | Embedded Systems |
| Course | Microcontroller and Embedded Systems |

## Project Team

- Abdul Razzaque
- Yash Bhujbal
- Sanket Chavan

### Project Guide

Dr. M. S. Koban

## Current Project Status

- [x] Hardware design documentation
- [x] Embedded C source code
- [x] LCD driver implementation
- [x] Firmware revision
- [x] Technical documentation
- [x] Proposed functional test cases
- [ ] XC8 compilation verification
- [ ] Proteus simulation validation
- [ ] Hardware performance validation

## Disclaimer

This project is an academic embedded systems
prototype. It is not a certified fire or gas
detection device and must not replace approved
safety equipment.
