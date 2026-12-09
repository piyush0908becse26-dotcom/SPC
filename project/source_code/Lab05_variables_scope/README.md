# Experiment 5: Variables, constants, naming and scope

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 9-10 | **CO:** CO2
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.

## Concept Used
A variable is a named memory location whose type decides its size and the values it can hold (int, float, char). Identifiers may contain letters, digits and underscore, cannot start with a digit and cannot be keywords. Constants are fixed values declared with the const keyword or #define. Scope decides where a variable is visible: a global variable (declared outside functions) is visible everywhere, while a local variable exists only inside its block, and an inner variable with the same name hides the outer one.

## Files
- `Lab05_variables_scope.c` - source code
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab05_variables_scope.c -o Lab05_variables_scope -lm
./Lab05_variables_scope
```
On Windows PowerShell use `.\Lab05_variables_scope` instead of `./Lab05_variables_scope`.

## Sample Input and Output
This program takes no input.

```
Age        = 18
CGPA       = 8.75
Grade      = A
Max marks  = 100
Tax rate   = 0.18
Global     = 100
Inner x    = 20
Outer x    = 10
```
