# Experiment 19: Prime numbers between intervals using function

**Course:** Structured Programming Concepts (26CSE0105) | **Lectures:** 37-38 | **CO:** CO4
**Student:** Piyush Goel | **Roll No.:** 2610990908 | **Group:** G15B

## Aim
Write program to display prime numbers between intervals using function.

## Concept Used
A prime number is greater than 1 and divisible only by 1 and itself. The function isPrime(n) returns 1 if n is prime and 0 otherwise, by testing divisibility from 2 up to sqrt(n) (i * i <= n). The main() function reads the interval limits and calls isPrime() for every number in the range. Using a function makes the program modular and reusable.

## Files
- `Lab19_prime_interval_function.c` - source code
- `input.txt` - keyboard input used for the sample run
- `sample_output.txt` - output of a real run

## How to Run
Requires GCC (MinGW / Code::Blocks on Windows).

```
gcc Lab19_prime_interval_function.c -o Lab19_prime_interval_function -lm
./Lab19_prime_interval_function            # or: ./Lab19_prime_interval_function < input.txt
```
On Windows PowerShell use `.\Lab19_prime_interval_function` instead of `./Lab19_prime_interval_function`.

## Sample Input and Output
**Input given:** `10 50`

```
Enter lower and upper limits: 10 50
Prime numbers between 10 and 50: 11 13 17 19 23 29 31 37 41 43 47 
```
