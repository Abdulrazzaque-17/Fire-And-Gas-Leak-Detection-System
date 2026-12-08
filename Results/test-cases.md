# System Test Cases

## Objective

Evaluate the expected functional behavior
of the updated firmware using virtual inputs.

## Sensor Logic

- Flame sensor: Active LOW
- Gas sensor: Active HIGH

## Functional Test Cases

| Test ID | Condition | Gas Input | Flame Input | Expected LCD |
|---|---|---|---|---|
| TC-01 | Normal | 0 | 1 | Both SAFE |
| TC-02 | Gas detected | 1 | 1 | Gas DETECTED |
| TC-03 | Flame detected | 0 | 0 | Flame DETECTED |
| TC-04 | Both detected | 1 | 0 | Both DETECTED |
| TC-05 | Return to normal | 0 | 1 | Both SAFE |

## Expected Alert Outputs

| Test ID | Buzzer | Red LED | Green LED |
|---|---|---|---|
| TC-01 | OFF | OFF | ON |
| TC-02 | ON | ON | OFF |
| TC-03 | ON | ON | OFF |
| TC-04 | ON | ON | OFF |
| TC-05 | OFF | OFF | ON |

## Validation Status

These are expected outputs derived from the
updated firmware logic, not measured results.

Compilation and simulation testing are pending.

Use virtual inputs for academic evaluation.

## References

- [Updated Firmware](../Source-Code/main.c)
- [Test Results](test-results.md)
- [Performance Analysis](performance-analysis.md)
