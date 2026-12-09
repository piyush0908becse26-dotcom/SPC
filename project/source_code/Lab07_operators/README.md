# Experiment 7: Operators in C

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 13-14 | **CO:** CO2
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.

## Concept Used
Arithmetic operators (+ - * / %) perform calculations; relational operators (< > <= >= == !=) compare values and give 1 (true) or 0 (false); logical operators (&& || !) combine conditions; assignment operators (=, +=, -=, *=, /=) store results. ++ and -- increase or decrease by one, in prefix form (value changes first) or postfix form (value changes after use). Bitwise operators (& | ^ ~ << >>) work on the individual bits of integers.

## Files
- `Lab07_operators.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab07_operators.c -o Lab07_operators -lm
./Lab07_operators            # or: ./Lab07_operators < input.txt
```
On Windows PowerShell use `.\Lab07_operators` instead of `./Lab07_operators`.

## Sample Input and Output
**Input given:** `12 5`

```
Enter two integers: 12 5

-- Arithmetic --
12 + 5 = 17
12 - 5 = 7
12 * 5 = 60
12 / 5 = 2
12 % 5 = 2

-- Relational --
a > b : 1
a < b : 0
a == b: 0
a != b: 1

-- Logical --
(a>0 && b>0): 1
(a>0 || b>20): 1
!(a>b): 0

-- Assignment --
c += b -> 17
c -= b -> 12
c *= 2 -> 24

-- Increment / Decrement --
x++ gives 12, then x = 13
++x gives 14
x-- gives 14, then x = 13

-- Bitwise --
a & b  = 4
a | b  = 13
a ^ b  = 9
~a     = -13
a << 1 = 24
a >> 1 = 6
```
