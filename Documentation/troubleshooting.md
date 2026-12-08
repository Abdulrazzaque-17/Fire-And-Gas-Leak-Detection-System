# Troubleshooting

## Common Issues

| Issue | Possible Cause | Verification |
|---|---|---|
| Compilation error | Missing LCD library | Review source dependencies |
| LCD remains blank | LCD configuration mismatch | Review LCD interface settings |
| Incorrect sensor status | Input polarity mismatch | Check virtual sensor states |
| Gas alert has no sound | Gas alarm statement is commented out | Review original firmware |
| Incorrect program timing | Oscillator configuration mismatch | Compare clock settings |
| Simulation fails | Missing Proteus library or project file | Check simulation dependencies |

## Known Documentation Issues

The original report contains differences between
the hardware connection table and source code.

The oscillator frequency also differs between
the hardware description and firmware settings.

These details require verification before the
prototype can be considered fully validated.

## Safe Testing

Use simulated sensor states to evaluate the
software logic.

Do not deliberately release combustible gas
or use open flames for testing.

## References

- [Hardware Connections](hardware-connections.md)
- [Software Design](software-design.md)
- [Source Code](../Source-Code/)
- [Circuit Diagram](../Hardware/Circuit-Diagram/)
