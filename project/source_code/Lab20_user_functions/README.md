# Experiment 20: User-defined functions: factorial, prime check and swap

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 39-40 | **CO:** CO4
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.

## Concept Used
A user-defined function has a declaration (prototype), a definition and a call. factorial() multiplies numbers from 1 to n and returns the result. isPrime() returns 1 or 0. swap() exchanges two values using call by reference: the addresses of the variables are passed using & and the function receives them as pointers (int *), so changes made inside the function affect the original variables.

## Files
- `Lab20_user_functions.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab20_user_functions.c -o Lab20_user_functions -lm
./Lab20_user_functions            # or: ./Lab20_user_functions < input.txt
```
On Windows PowerShell use `.\Lab20_user_functions` instead of `./Lab20_user_functions`.

## Sample Input and Output
**Input given:** `7 | 25 40`

```
Enter a number: 7
Factorial of 7 = 5040
7 is a prime number

Enter two numbers to swap: 25 40
Before swap: a = 25, b = 40
After swap : a = 40, b = 25
```
