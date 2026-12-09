# Experiment 2: First C program: Hello, C!

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 3-4 | **CO:** CO1
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write a simple C program to print "Hello, C!" on the screen. Include comments, experiment with main() function and basic syntax. Compile and run the program.

## Concept Used
Comments are ignored by the compiler: // is a single-line comment and /* ... */ is a multi-line comment. The printf() function from <stdio.h> prints formatted text; escape sequences such as \n (new line) and \t (tab) control the layout. The main() function is the entry point and may be written as int main(void); its return value 0 tells the operating system that the program finished successfully. Every statement must end with a semicolon and every block is enclosed in braces { }.

## Files
- `Lab02_hello_c.c` - source code
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab02_hello_c.c -o Lab02_hello_c -lm
./Lab02_hello_c
```
On Windows PowerShell use `.\Lab02_hello_c` instead of `./Lab02_hello_c`.

## Sample Input and Output
This program takes no input.

```
Hello, C!
Welcome to      C Programming
This is my first "C" program.
```
