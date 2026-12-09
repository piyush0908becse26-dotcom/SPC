# Experiment 21: Storage classes: auto, static, register and extern

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 41-42 | **CO:** CO4
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Experiment with auto, static, register, and extern variables.

## Concept Used
Storage classes decide the scope, lifetime and default value of a variable. auto (default for local variables) is created on every function call and holds garbage until initialised. static keeps its value between function calls and is initialised only once. register asks the compiler to keep a variable in a CPU register for fast access (its address cannot be taken). extern declares a variable that is defined elsewhere (here, a global variable defined below main), so it can be shared between functions or files.

## Files
- `Lab21_storage_classes.c` - source code
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab21_storage_classes.c -o Lab21_storage_classes -lm
./Lab21_storage_classes
```
On Windows PowerShell use `.\Lab21_storage_classes` instead of `./Lab21_storage_classes`.

## Sample Input and Output
This program takes no input.

```
extern counter = 50

Call 1: auto a = 1, static s = 1
Call 2: auto a = 1, static s = 2
Call 3: auto a = 1, static s = 3

counter after change = 60
```
