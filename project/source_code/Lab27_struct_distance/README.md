# Experiment 27: Add two distances (feet and inch) using structures

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 53-54 | **CO:** CO6
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Create a program to add two distances in inch & feet using the concept of structures.

## Concept Used
A structure Distance with members feet and inch represents a distance. Two structure variables are read and added member by member. Since 1 foot = 12 inches, if the sum of inches is 12 or more, the extra is converted to feet: feet += inch / 12 and inch = inch % 12.

## Files
- `Lab27_struct_distance.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab27_struct_distance.c -o Lab27_struct_distance -lm
./Lab27_struct_distance            # or: ./Lab27_struct_distance < input.txt
```
On Windows PowerShell use `.\Lab27_struct_distance` instead of `./Lab27_struct_distance`.

## Sample Input and Output
**Input given:** `5 9 | 3 8`

```
Enter first distance (feet inch): 5 9
Enter second distance (feet inch): 3 8
Sum of distances = 9 feet 5 inch
```
