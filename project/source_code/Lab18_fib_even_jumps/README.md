# Experiment 18: Fibonacci numbers, sum of even numbers, break/continue/goto

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 35-36 | **CO:** CO3
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.

## Concept Used
(a) The first 10 Fibonacci numbers are generated using a loop with two previous terms. (b) The sum of even numbers till N is found by looping from 1 to N and adding i only when i % 2 == 0. (c) Jump statements change the normal flow of a loop: break exits the loop immediately, continue skips the rest of the current iteration, and goto transfers control to a labelled statement (used here to jump out of a loop).

## Files
- `Lab18_fib_even_jumps.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab18_fib_even_jumps.c -o Lab18_fib_even_jumps -lm
./Lab18_fib_even_jumps            # or: ./Lab18_fib_even_jumps < input.txt
```
On Windows PowerShell use `.\Lab18_fib_even_jumps` instead of `./Lab18_fib_even_jumps`.

## Sample Input and Output
**Input given:** `10`

```
(a) First 10 Fibonacci numbers: 0 1 1 2 3 5 8 13 21 34 

(b) Enter N: 10
    Sum of even numbers till 10 = 30

(c) continue skips 3, break stops at 7: 1 2 4 5 6 
    goto example: 1 2 3 4 
    Jumped out of the loop using goto at i = 5
```
