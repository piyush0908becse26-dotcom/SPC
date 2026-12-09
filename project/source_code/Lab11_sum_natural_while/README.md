# Experiment 11: Sum of first n natural numbers using while loop

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 21-22 | **CO:** CO3
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Create a program using while loop to print the sum of first n natural numbers.

## Concept Used
A while loop repeats a block as long as its condition is true; the condition is checked before every iteration (entry-controlled loop). It needs an initialisation (i = 1), a condition (i <= n) and an update (i++). The running sum is accumulated in a variable that is initialised to 0. The sum can also be verified with the formula n(n+1)/2.

## Files
- `Lab11_sum_natural_while.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab11_sum_natural_while.c -o Lab11_sum_natural_while -lm
./Lab11_sum_natural_while            # or: ./Lab11_sum_natural_while < input.txt
```
On Windows PowerShell use `.\Lab11_sum_natural_while` instead of `./Lab11_sum_natural_while`.

## Sample Input and Output
**Input given:** `10`

```
Enter value of n: 10
Sum of first 10 natural numbers = 55
Check using formula n(n+1)/2   = 55
```
