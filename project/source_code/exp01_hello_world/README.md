# Experiment 1: Installing C compiler and first Hello, World! program

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 1-2 | **CO:** CO1
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Install C compiler (GCC/Code::Blocks), set up IDE, compile and run the first "Hello, World!" program. Understand program structure, preprocessors, and compilation flow.

## Concept Used
GCC (GNU Compiler Collection) is a free C compiler, and Code::Blocks is an IDE that bundles it with MinGW on Windows. Installation steps: (1) download the codeblocks-mingw setup from codeblocks.org, (2) run the installer and accept the default components, (3) open Code::Blocks and confirm GNU GCC Compiler is the default under Settings > Compiler, (4) create File > New > Project > Console application > C, (5) press F9 to build and run. A C program has the structure: preprocessor directives (#include <stdio.h>), the main() function where execution starts, statements ending with a semicolon, and a return value. The compilation flow is: source (.c) -> preprocessing (macros and headers expanded) -> compilation (assembly code) -> assembly (object file .o) -> linking (with the C library) -> executable.

## Files
- `Lab01_hello_world.c` - source code
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab01_hello_world.c -o Lab01_hello_world -lm
./Lab01_hello_world
```
On Windows PowerShell use `.\Lab01_hello_world` instead of `./Lab01_hello_world`.

## Sample Input and Output
This program takes no input.

```
Hello, World!
```
