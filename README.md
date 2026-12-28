SWYNEX – Test Sensor Logic

1. Project Overview

This project tests sensor data to identify missing samples and out-of-range sensor values. It uses the C programming language to read sensor data from a CSV file and validate each record.

2. Objective

- Identify missing sensor samples.
- Detect sensor values above the allowed threshold.
- Identify normal sensor readings.
- Record the test results.
- Verify the correctness of sensor data.

3. Software Requirements

- Visual Studio Code
- GCC Compiler
- C Programming Language
- CSV Files

4. Project Files

File Name| Description
practice-data.csv| Original sensor dataset
missing-sample.csv| Synthetic test data with a missing sample
data-dictionary.csv| Description of dataset fields
test_sensor.c| C program for sensor validation
test_sensor.exe| Compiled program
validation-results.csv| Test cases and results
README.md| Project documentation

5. Input Data

The original practice dataset contains 24 records and 6 fields:

- sample_id
- timestamp
- sensor
- value
- threshold
- status

The additional file "missing-sample.csv" is a synthetic test input created to check missing sample detection and out-of-range values.

6. Working Procedure

1. Create the sensor dataset in CSV format.
2. Open the dataset using a C program.
3. Read each sensor record.
4. Check whether the record contains all required fields.
5. Identify missing sample IDs.
6. Compare the sensor value with its threshold.
7. Display normal and out-of-range readings.
8. Record the test results in the validation-results.csv file.

7. Validation Test Cases

Test Case 1: Missing Sample Detection

- Input: missing-sample.csv
- Expected Result: SAMPLE-0002 should be detected as missing.
- Observed Result: SAMPLE-0002 detected.
- Status: PASS
- Evidence: Terminal output screenshot.

Test Case 2: Out-of-Range Detection

- Input: SAMPLE-0003 has a value of 71 and threshold of 56.
- Expected Result: The value should be detected as out of range.
- Observed Result: SAMPLE-0003 detected as OUT OF RANGE.
- Status: PASS
- Evidence: Terminal output screenshot.

Test Case 3: Normal Value Detection

- Input: SAMPLE-0001 has a value of 42 and threshold of 60.
- Expected Result: The value should be detected as normal.
- Observed Result: SAMPLE-0001 detected as NORMAL.
- Status: PASS
- Evidence: Terminal output screenshot.

8. Original Dataset Test Summary

The original practice dataset contains 24 valid records.

Test Parameter| Observed Result
Valid Records| 24
Missing Samples/Fields| 0
Out-of-Range Values| 13

9. Compilation and Execution

The program is compiled using GCC in the VS Code terminal.

Compile command:

gcc test_sensor.c -o test_sensor.exe

Run command:

.\test_sensor.exe

The program reads the CSV input and displays the sensor validation results in the terminal.

10. Assumptions

- Sensor values are compared with their specified thresholds.
- A value greater than the threshold is treated as out of range.
- Sample IDs are expected to follow a sequential format.
- The additional missing-sample.csv file contains synthetic test data.
- The original practice dataset is kept unchanged.

11. Limitations

- The program uses CSV files as input.
- Missing sample IDs are checked only within the detected ID range.
- It does not connect to real sensors or hardware.
- Sensor readings are practice data, not real-time measurements.
- The program uses a simple threshold comparison for validation.
- Missing or malformed records are not fully separated into different error categories.

12. Result

The sensor validation program was successfully compiled and executed using GCC. It identified missing samples, detected out-of-range values, and displayed normal sensor readings.

All three recorded validation test cases passed successfully.

13. Conclusion

This project demonstrates a simple method for testing sensor data using C programming. It helps identify missing samples and values that exceed the specified threshold. The test results provide evidence of the program's validation process.