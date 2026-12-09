# Experiment 13: Count digits and reverse a number

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 25-26 | **CO:** CO3
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Create a program to count the digits in a number and then print the reverse of the number also.

## Concept Used
A while loop is used to peel digits off a number. In each iteration the last digit is obtained by n % 10, the digit counter is incremented, the reverse is built using rev = rev * 10 + digit, and the number is shortened by n = n / 10. The loop stops when the number becomes 0.

## Files
- `Lab13_digits_reverse.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab13_digits_reverse.c -o Lab13_digits_reverse -lm
./Lab13_digits_reverse            # or: ./Lab13_digits_reverse < input.txt
```
On Windows PowerShell use `.\Lab13_digits_reverse` instead of `./Lab13_digits_reverse`.

## Sample Input and Output
**Input given:** `12345`

```
Enter a number: 12345
Number of digits = 5
Reverse of 12345    = 54321
```
