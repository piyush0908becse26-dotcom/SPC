# Experiment 16: Star patterns using nested loops

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 31-32 | **CO:** CO3
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write a program to print the following patterns: (a) left-aligned right triangle of stars (1 to 6 stars) (b) right-aligned right triangle of stars (1 to 6 stars).

## Concept Used
Patterns are printed using nested loops: the outer loop controls the rows and the inner loop(s) control the columns. For pattern (a) row i prints i stars. For pattern (b) row i first prints (n - i) spaces and then i stars, which right-aligns the triangle.

## Files
- `Lab16_star_patterns.c` - source code
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab16_star_patterns.c -o Lab16_star_patterns -lm
./Lab16_star_patterns
```
On Windows PowerShell use `.\Lab16_star_patterns` instead of `./Lab16_star_patterns`.

## Sample Input and Output
This program takes no input.

```
Pattern (a)
*
**
***
****
*****
******

Pattern (b)
     *
    **
   ***
  ****
 *****
******
```
