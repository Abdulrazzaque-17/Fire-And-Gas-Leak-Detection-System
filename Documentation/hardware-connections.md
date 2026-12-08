# Hardware Connections and Verification Notes

## Connections stated in the report

The report's hardware-connections section lists:

| Module | Connection stated in report |
|---|---|
| MQ-2 sensor (analog) | AN0 / RA0 |
| Flame sensor (digital) | RB0 |
| Buzzer | RB1 |
| 16×2 LCD | PORTD |
| Supply | +5 V and GND |
| Crystal oscillator | 20 MHz |

The report also says all grounds are common and mentions decoupling capacitors and pull-down resistors.

## Conflicts within the report

The Embedded C snippet later in the report defines:

| Signal | Pin in code snippet |
|---|---|
| Flame sensor | RB3 |
| Gas sensor | RB2 |
| Buzzer | RB0 |
| LCD | PORTD |

It also sets `_XTAL_FREQ` to 8 MHz and contains PLL comments referring to an 8 MHz crystal, whereas the hardware section says 20 MHz.

The code snippet configures all pins as digital and reads the gas sensor from a digital port bit, which does not match the hardware section's analog MQ-2 connection to AN0.

## Required action

Do not choose one mapping by guesswork. Compare the actual Proteus schematic, physical wiring, and complete firmware. Then update this document with the verified pin map, oscillator frequency, sensor output type/polarity, and alarm logic.

## Safety note

Verify power, pin mapping, current limits, and sensor behavior before energizing hardware. This academic prototype is not a substitute for certified fire/gas detection equipment.
