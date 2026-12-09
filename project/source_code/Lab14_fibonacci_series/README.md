# Experiment 14: Fibonacci series

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 27-28 | **CO:** CO3
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Implement a program to generate the Fibonacci series.

## Concept Used
The Fibonacci series starts with 0 and 1, and every next term is the sum of the previous two (0, 1, 1, 2, 3, 5, 8, ...). The program keeps the last two terms in variables a and b, and in each iteration of a for loop prints a, computes next = a + b, and shifts the values (a = b, b = next).

## Files
- `Lab14_fibonacci_series.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab14_fibonacci_series.c -o Lab14_fibonacci_series -lm
./Lab14_fibonacci_series            # or: ./Lab14_fibonacci_series < input.txt
```
On Windows PowerShell use `.\Lab14_fibonacci_series` instead of `./Lab14_fibonacci_series`.

## Sample Input and Output
**Input given:** `10`

```
Enter number of terms: 10
Fibonacci series: 0 1 1 2 3 5 8 13 21 34 
```
