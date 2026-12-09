# Experiment 23: Find all duplicates in an array

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 45-46 | **CO:** CO5
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Practice while an array of integers is given, find all duplicates in the array.

## Concept Used
To find duplicates, every element is compared with all elements that come after it using two nested loops. If two elements are equal, the value is a duplicate. A visited/flag array (or checking the earlier part of the array) ensures that a duplicate value is printed only once even if it occurs three or more times.

## Files
- `Lab23_array_duplicates.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab23_array_duplicates.c -o Lab23_array_duplicates -lm
./Lab23_array_duplicates            # or: ./Lab23_array_duplicates < input.txt
```
On Windows PowerShell use `.\Lab23_array_duplicates` instead of `./Lab23_array_duplicates`.

## Sample Input and Output
**Input given:** `9 | 4 3 2 7 8 2 3 1 4`

```
Enter number of elements: 9
Enter elements: 4 3 2 7 8 2 3 1 4
Duplicate elements: 4 3 2 
```
