# Experiment 15: Programs using switch-case statement

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 29-30 | **CO:** CO3
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero.

## Concept Used
The switch statement compares one expression with several constant case labels. For the vowel check, several cases can share one block (case 'a': case 'A': ...), which is called fall-through; any other letter goes to default. A switch cannot test ranges directly, so for the positive/negative/zero check the expression (n > 0) - (n < 0) is used, which evaluates to 1, -1 or 0.

## Files
- `Lab15_switch_programs.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab15_switch_programs.c -o Lab15_switch_programs -lm
./Lab15_switch_programs            # or: ./Lab15_switch_programs < input.txt
```
On Windows PowerShell use `.\Lab15_switch_programs` instead of `./Lab15_switch_programs`.

## Sample Input and Output
**Input given:** `e | -8`

```
Enter an alphabet: e
e is a vowel

Enter a number: -8
-8 is negative
```
