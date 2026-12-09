# Experiment 28: Add two complex numbers using structures

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 55-56 | **CO:** CO6
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Create a program to add two complex numbers using the concept of structures in C.

## Concept Used
A complex number a + bi has a real part and an imaginary part, so a structure Complex with two float members represents it. To add two complex numbers, the real parts are added together and the imaginary parts are added together: (a + bi) + (c + di) = (a + c) + (b + d)i. A function returning a structure is used to perform the addition.

## Files
- `Lab28_struct_complex.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab28_struct_complex.c -o Lab28_struct_complex -lm
./Lab28_struct_complex            # or: ./Lab28_struct_complex < input.txt
```
On Windows PowerShell use `.\Lab28_struct_complex` instead of `./Lab28_struct_complex`.

## Sample Input and Output
**Input given:** `3 4 | 5 -2`

```
Enter real and imaginary part of first number: 3 4
Enter real and imaginary part of second number: 5 -2
(3.0 + 4.0i) + (5.0 + -2.0i) = 8.0 + 2.0i
```
