# Experiment 26: Structure for student details (array of structures)

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 51-52 | **CO:** CO6
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Implement a structure for student details. Store multiple students in an array and display their information.

## Concept Used
A structure (struct) groups variables of different types under one name. Here struct Student holds roll number, name and marks. An array of structures stores many students; members are accessed with the dot operator (s[i].name). A loop reads the details of each student and another loop displays them in a table.

## Files
- `Lab26_struct_student.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab26_struct_student.c -o Lab26_struct_student -lm
./Lab26_struct_student            # or: ./Lab26_struct_student < input.txt
```
On Windows PowerShell use `.\Lab26_struct_student` instead of `./Lab26_struct_student`.

## Sample Input and Output
**Input given:** `3 | 101 Aarav 85.5 | 102 Riya 91 | 103 Karan 76.5`

```
Enter number of students: 3
Student 1 - roll, name, marks: 101 Aarav 85.5
Student 2 - roll, name, marks: 102 Riya 91
Student 3 - roll, name, marks: 103 Karan 76.5

Roll   Name         Marks 
---------------------------
101    Aarav        85.5  
102    Riya         91.0  
103    Karan        76.5  
```
