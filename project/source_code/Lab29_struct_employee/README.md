# Experiment 29: Employee records: array of structure and array within structure

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 57-58 | **CO:** CO6
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.

## Concept Used
This program combines two ideas. struct Employee contains arrays as members: char name[] (an array within a structure) and float salary[3] holding the salary of the last three months. Then an array of five such structures, emp[5], stores the data of five employees. The average salary of each employee is calculated using the inner array and the records are printed in a table.

## Files
- `Lab29_struct_employee.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab29_struct_employee.c -o Lab29_struct_employee -lm
./Lab29_struct_employee            # or: ./Lab29_struct_employee < input.txt
```
On Windows PowerShell use `.\Lab29_struct_employee` instead of `./Lab29_struct_employee`.

## Sample Input and Output
**Input given:** `1 Amit 30000 31000 32000 | 2 Neha 45000 45000 46000 | 3 Rahul 28000 29000 30000 | 4 Simran 52000 53000 54000 | 5 Vikram 40000 41000 39000`

```
Employee 1 - id, name, 3 salaries: 1 Amit 30000 31000 32000
Employee 2 - id, name, 3 salaries: 2 Neha 45000 45000 46000
Employee 3 - id, name, 3 salaries: 3 Rahul 28000 29000 30000
Employee 4 - id, name, 3 salaries: 4 Simran 52000 53000 54000
Employee 5 - id, name, 3 salaries: 5 Vikram 40000 41000 39000

ID    Name       Month1    Month2    Month3    Average  
1     Amit       30000     31000     32000     31000.0  
2     Neha       45000     45000     46000     45333.3  
3     Rahul      28000     29000     30000     29000.0  
4     Simran     52000     53000     54000     53000.0  
5     Vikram     40000     41000     39000     40000.0  
```
