# Experiment 30: Menu driven program for string functions

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 59-60 | **CO:** CO6
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.

## Concept Used
Strings in C are character arrays ending with the null character '\0'. The header <string.h> provides strlen() (length), strcpy() (copy), strcat() (concatenate), strcmp() (compare; returns 0 if equal) and strupr/strlwr-like functions. strrev() is not part of standard C (it exists only in some compilers like Turbo C), so a small reverse function is written here. A menu is built with a do-while loop and a switch statement; the loop repeats until the user selects Exit.

## Files
- `Lab30_string_menu.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab30_string_menu.c -o Lab30_string_menu -lm
./Lab30_string_menu            # or: ./Lab30_string_menu < input.txt
```
On Windows PowerShell use `.\Lab30_string_menu` instead of `./Lab30_string_menu`.

## Sample Input and Output
**Input given:** `Chitkara | University | 1 | 2 | 3 | 4 | 5 | 6`

```
Enter first string : Chitkara
Enter second string: University

1.strlen 2.strcpy 3.strcat 4.strcmp 5.reverse 6.Exit
Enter your choice: 1
Length of "Chitkara" = 8

1.strlen 2.strcpy 3.strcat 4.strcmp 5.reverse 6.Exit
Enter your choice: 2
Copied string = Chitkara

1.strlen 2.strcpy 3.strcat 4.strcmp 5.reverse 6.Exit
Enter your choice: 3
Concatenated  = ChitkaraUniversity

1.strlen 2.strcpy 3.strcat 4.strcmp 5.reverse 6.Exit
Enter your choice: 4
Strings are not equal (strcmp = -18)

1.strlen 2.strcpy 3.strcat 4.strcmp 5.reverse 6.Exit
Enter your choice: 5
Reverse of "Chitkara" = araktihC

1.strlen 2.strcpy 3.strcat 4.strcmp 5.reverse 6.Exit
Enter your choice: 6
Exiting...
```
