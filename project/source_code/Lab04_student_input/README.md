# Experiment 4: Formatted input and output of student details

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 7-8 | **CO:** CO1
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.

## Concept Used
scanf() reads formatted input from the keyboard using format specifiers: %s for a string, %d for int, %f for float. The address-of operator & is needed for non-array variables. %[^\n] reads a full line including spaces. printf() supports width and precision (e.g. %-15s, %6.2f) for aligned, formatted output. The total and percentage are computed with arithmetic expressions.

## Files
- `Lab04_student_input.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab04_student_input.c -o Lab04_student_input -lm
./Lab04_student_input            # or: ./Lab04_student_input < input.txt
```
On Windows PowerShell use `.\Lab04_student_input` instead of `./Lab04_student_input`.

## Sample Input and Output
**Input given:** `Aarav Sharma | 18 | 85 78 92`

```
Enter name: Aarav Sharma
Enter age: 18
Enter marks in three subjects: 85 78 92

------ STUDENT DETAILS ------
Name        : Aarav Sharma
Age         : 18
Marks       : 85.00, 78.00, 92.00
Total       : 255.00
Percentage  : 85.00%
```
