# Experiment 12: Armstrong number using for loop

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 23-24 | **CO:** CO3
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Create a program to check a number is Armstrong or not using for loop.

## Concept Used
An Armstrong number of d digits equals the sum of each digit raised to the power d (e.g. 153 = 1^3 + 5^3 + 3^3). The program first counts the digits using a for loop, then extracts each digit with the modulus operator (n % 10), raises it to the power d by repeated multiplication, adds it to the sum, and removes the digit with n / 10. The original number is compared with the sum.

## Files
- `Lab12_armstrong.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab12_armstrong.c -o Lab12_armstrong -lm
./Lab12_armstrong            # or: ./Lab12_armstrong < input.txt
```
On Windows PowerShell use `.\Lab12_armstrong` instead of `./Lab12_armstrong`.

## Sample Input and Output
**Input given:** `153`

```
Enter a number: 153
153 is an Armstrong number.
```
