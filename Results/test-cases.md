# System Test Cases

## Objective

To evaluate the detection logic and expected
behavior of the Fire and Gas Leak Detection System.

## Test Cases

| Test ID | Condition | Gas Input | Flame Input | Expected LCD Status |
|---|---|---:|---:|---|
| TC-01 | Normal | 0 | 1 | Both SAFE |
| TC-02 | Gas detected | 1 | 1 | Gas DETECTED |
| TC-03 | Flame detected | 0 | 0 | Flame DETECTED |
| TC-04 | Both detected | 1 | 0 | Both DETECTED |
| TC-05 | Return to normal | 0 | 1 | Both SAFE |

## Expected Alert Behavior

| Test ID | Intended Buzzer Status | Report Firmware Behavior |
|---|---|---|
| TC-01 | OFF | OFF |
| TC-02 | ON | OFF |
| TC-03 | ON | ON |
| TC-04 | ON | ON |
| TC-05 | OFF | OFF |

## Test Parameters

- Sensor input status
- LCD output
- Buzzer activation
- System response time
- Return to normal operation

## Validation Status

The above cases are proposed simulation test cases.
The firmware behavior is inferred from the code
provided in the project report.

Independent test execution is pending.

Use virtual sensor inputs in Proteus for evaluation.
Do not use actual flames or combustible gas.

## Related Documentation

- [Test Results](test-results.md)
- [Software Design](../Documentation/software-design.md)
- [Source Code](../Source-Code/)
