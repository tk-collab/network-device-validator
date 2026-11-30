# Test Execution Report: Port Number Validation

- **Report ID:** TER-PORT-001
- **Specification ID:** SPEC-PORT-001
- **Specification Version:** 1.0
- **Execution Date:** 2026-11-29
- **Target Function:** `bool is_valid_port_number(const char *input)`
- **Test Framework:** Unity
- **Report Status:** Completed for the test run recorded below

## 1. Test Objective

Verify that `is_valid_port_number()` accepts valid port-number strings and rejects the invalid inputs covered by the current test cases.

## 2. Test Environment

| Item | Environment |
|---|---|
| Operating environment | MSYS2 UCRT64 |
| Compiler | GCC 16.2.0 (`x86_64-w64-mingw32`) |
| Language standard | C11 |
| Test framework | Unity |
| Coverage tool | gcov |

## 3. Test Execution Summary

| Result | Count |
|---|---:|
| Total tests | 17 |
| PASS | 17 |
| FAIL | 0 |
| IGNORED | 0 |
| **Pass rate** | **100%** |

**Overall result: PASS**

All 17 Unity test cases passed in the recorded execution.

## 4. Test Case Results

| Test case / test function | Result |
|---|---|
| TC-001 — `test_port_number_lower_boundary` | PASS |
| TC-002 — `test_port_number_upper_boundary` | PASS |
| TC-003 — `test_port_number_normal_value` | PASS |
| TC-004 — `test_port_number_zero_is_invalid` | PASS |
| TC-005 — `test_port_number_above_upper_boundary_is_invalid` | PASS |
| TC-006 — `test_port_number_empty_string_is_invalid` | PASS |
| TC-007 — `test_port_number_null_pointer_is_invalid` | PASS |
| TC-008 — `test_port_number_uppercase_letter_is_invalid` | PASS |
| TC-009 — `test_port_number_lowercase_letter_is_invalid` | PASS |
| TC-010 — `test_port_number_symbol_is_invalid` | PASS |
| TC-011 — `test_port_number_large_numeric_value_is_invalid` | PASS |
| TC-012 — `test_minimum_valid_port_plus_one` | PASS |
| TC-013 — `test_maximum_valid_port_minus_one` | PASS |
| TC-014 — `test_zeros_on_the_top_valid` | PASS |
| TC-015 — `test_port_number_with_leading_space_is_invalid` | PASS |
| TC-016 — `test_port_number_with_trailing_space_is_invalid` | PASS |
| TC-017 — `test_full_width_digits_are_invalid` | PASS |

## 5. Code Coverage

Coverage was measured for `port_validator.c` using gcov.

| Metric | Result |
|---|---:|
| Lines executed | 100.00% (15/15) |
| Branches executed | 100.00% (12/12) |
| Branches taken at least once | 100.00% (12/12) |

These figures describe execution coverage for the measured source file. They do not prove that every possible input or requirement interpretation has been tested.

## 6. Static Analysis

GCC's static analyzer was run with the following command:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -fanalyzer -I. -c port_validator.c -o port_validator.o
```

**Observed result:** No output was displayed; the command returned to the shell prompt without a reported warning or error.

This result means that this invocation reported no diagnostics. It does not prove the absence of all defects.

## 7. Test Evidence / Commands

Test build:

```bash
gcc -std=c11 -Wall -Wextra -I. --coverage port_validator.c test_port_validator.c unity/src/unity.c -o port_test_runner.exe
```

Test execution:

```bash
./port_test_runner.exe
```

Coverage measurement:

```bash
gcov -b -c -o port_test_runner-port_validator port_validator.c
```

## 8. Scope and Limitations

The recorded test results cover the 17 test cases listed in Section 4 and the measured coverage of `port_validator.c`.

The following points are not established by this report:

- Behavior for a string consisting only of whitespace.
- Behavior for full-width spaces; the recorded whitespace tests concern leading and trailing half-width spaces.
- Explicit test results for leading `+` or `-` signs and decimal-point input.
- A formally specified maximum input-string length. TC-011 verifies rejection of the particular large numeric value used by that test; it does not define or verify a universal maximum string length.
- AddressSanitizer or UndefinedBehaviorSanitizer results. The attempted GCC build did not link because the sanitizer runtime libraries were unavailable in the active UCRT64 environment; no sanitizer test run was completed.

The accepted handling of leading zeros, spaces, and full-width digits reflects the current exercise requirements and test design. Where the external specification remains undefined, this report must not be interpreted as confirmation of the specification owner's intent.

## 9. Conclusion

The recorded test run passed all 17 implemented Unity test cases. The measured line and branch coverage for `port_validator.c` were both 100%, and GCC `-fanalyzer` emitted no diagnostics in the recorded invocation.

The results support the conclusion that the implementation passed the current test suite. They do not establish correctness for unspecified inputs or prove defect-free behavior in all execution environments.
