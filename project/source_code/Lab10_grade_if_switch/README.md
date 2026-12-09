# Experiment 10: Grade calculator using if-else ladder and switch-case

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 19-20 | **CO:** CO3
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.

## Concept Used
The if-else-if ladder tests conditions one after another from the top and executes the first block whose condition is true, so it suits range checks such as marks >= 90. The switch statement selects one of many cases using an integer or character value; each case ends with break to stop fall-through, and default handles any other value. Here the marks are first converted to a grade with an else-if ladder, and the grade character is then used in a switch to print remarks.

## Files
- `Lab10_grade_if_switch.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab10_grade_if_switch.c -o Lab10_grade_if_switch -lm
./Lab10_grade_if_switch            # or: ./Lab10_grade_if_switch < input.txt
```
On Windows PowerShell use `.\Lab10_grade_if_switch` instead of `./Lab10_grade_if_switch`.

## Sample Input and Output
**Input given:** `82`

```
Enter marks (0-100): 82
Marks = 82, Grade = B
Remarks: Very Good
```
