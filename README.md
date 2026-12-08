# Fire and Gas Leak Detection System

A microcontroller-based fire and combustible-gas monitoring project described in the MES project report for the 2025–26 academic year.

The reported design uses a **PIC18F4550**, an **MQ-2 gas sensor**, an **IR flame sensor**, a **buzzer**, LED indicators, and an optional **16×2 LCD** to provide local visual and audible warnings.

> **Important:** This repository is a documentation starter pack based on the submitted project report. The firmware, Proteus project, and original diagrams have not yet been supplied as separate files. Hardware pin assignments and clock settings in the report are inconsistent between sections; verify them against the actual working circuit and source code before building or testing.

## Project objectives

- Detect combustible gas/smoke using the MQ-2 sensor.
- Detect flame using an IR flame sensor.
- Process sensor states with the PIC18F4550.
- Activate audible/visual alerts when a hazard is detected.
- Display status/warning messages on a 16×2 LCD (as described in the report).

## Reported hardware

| Component | Purpose |
|---|---|
| PIC18F4550 | Main microcontroller |
| MQ-2 gas sensor | Gas/smoke sensing |
| IR flame sensor | Flame detection |
| 16×2 LCD (HD44780-compatible) | Status and warning display |
| 5 V active buzzer | Audible alert |
| Red and green LEDs | Alert and normal indicators |
| Regulated +5 V supply | Power |

## Software and tools listed in the report

- MPLAB X IDE
- XC8 C compiler
- Proteus 8 Professional
- Embedded C

## How it works (report summary)

1. The MQ-2 and flame sensor are monitored continuously.
2. The microcontroller evaluates the sensor outputs.
3. On a detected gas or flame condition, the system is intended to activate an alarm and show a warning.
4. When readings return to the normal state, the report says the system returns to safe mode.

The exact MQ-2 threshold, sensor output polarity, and final firmware behavior must be confirmed from the working code and calibration.

## Repository layout

```text
Fire-And-Gas-Leak-Detection-System/
├── README.md
├── .gitignore
├── Source-Code/
├── Hardware/
│   ├── Block-Diagram/
│   └── Circuit-Diagram/
├── Simulation/
│   └── Proteus-Files/
├── Documentation/
│   ├── project-report.pdf
│   ├── technical-overview.md
│   └── hardware-connections.md
├── Images/
│   └── Project-Photos/
└── Results/
    └── test-results.md
```

## Getting started

This repository does not yet contain the actual firmware or Proteus simulation project. Add the original project files to the matching folders:

- Firmware source (`.c`, `.h`) → `Source-Code/`
- Circuit/block diagrams → `Hardware/`
- Proteus project and required libraries → `Simulation/Proteus-Files/`
- Actual photos/screenshots → `Images/`
- Verified test observations → `Results/`

Once the source files are added, open the project in MPLAB X IDE, select the correct PIC18F4550 device and XC8 toolchain, and confirm the oscillator and configuration bits against the actual circuit before compiling.

## Reported test observations

The report includes example conditions for normal operation, gas leakage, flame detection, and simultaneous gas/flame detection. These are transcribed as report claims, not independently reproduced test results. See [Results/test-results.md](Results/test-results.md).

## Known items to verify before publishing a final technical release

1. **Pin mapping conflict:** the hardware-connections section lists MQ-2 analog output at RA0/AN0, flame sensor at RB0, and buzzer at RB1. The code snippet instead defines gas at RB2, flame at RB3, and buzzer at RB0.
2. **Clock conflict:** the hardware section specifies a 20 MHz crystal, while the code snippet sets `_XTAL_FREQ` to 8 MHz and includes PLL configuration comments for an 8 MHz crystal.
3. **Gas sensing method:** the hardware section describes an analog MQ-2 output at AN0; the code snippet shown in the report reads a digital port bit and disables analog inputs. Confirm which method the actual circuit uses.
4. **Alarm behavior:** the report's code snippet activates the buzzer for flame but comments out the gas-triggered buzzer line. Confirm intended behavior.
5. **Safety:** this is an academic prototype description, not a certified life-safety device. Do not rely on it as the sole fire or gas safety system.

## Team

- Yash Bhujbal
- Sanket Chavan
- Abdul Razzaque

Academic context stated in the report: Microcontroller and Embedded Systems activity-based project, Electronics and Telecommunication Engineering, academic year 2025–26, under the guidance of Dr. M. S. Koban.

## References

The project report lists:
- PIC18F4550 datasheet, Microchip Technology Inc.
- MQ-2 gas sensor datasheet, Hanwei Electronics.
- Additional literature references as cited in the submitted report.

For exact source details, consult the included project report.
