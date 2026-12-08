# Software Design

## Development Environment

- Programming Language: Embedded C
- Microcontroller: PIC18F4550
- Compiler: MPLAB XC8
- IDE: MPLAB X
- Simulation: Proteus

## Software Modules

- Microcontroller initialization
- Digital sensor monitoring
- Flame detection logic
- Gas detection logic
- LCD status updates
- Buzzer control

## Algorithm

1. Start the system.
2. Initialize input and output ports.
3. Initialize the LCD.
4. Read flame sensor status.
5. Read gas sensor status.
6. Update the LCD.
7. Update the buzzer according to the firmware.
8. Repeat the monitoring loop.

## Intended System Flow

```mermaid
flowchart TD
    A[Start] --> B[Initialize System]
    B --> C[Read Sensors]
    C --> D{Hazard Indicated?}
    D -->|Yes| E[Display Warning]
    D -->|No| F[Display Normal Status]
    E --> G[Process Alert Logic]
    F --> C
    G --> C
```

## Implementation Notes

The report's code uses active-low flame detection
and active-high gas detection.

The intended alarm behavior and the supplied
firmware are not completely identical.

Gas-only buzzer activation, LCD dependencies,
pin assignments and oscillator settings require
verification.

## Source Code

[View Embedded C Source Code](../Source-Code/)
