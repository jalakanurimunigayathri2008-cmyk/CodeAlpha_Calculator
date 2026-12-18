# CodeAlpha Calculator Program

A menu-driven calculator application developed in C as part of the CodeAlpha C Programming Internship.

## Project Overview

This project accepts two numbers from the user and performs one of four arithmetic operations using a switch-case statement:

- Addition
- Subtraction
- Multiplication
- Division

## Features

- User-friendly menu interface
- Switch-case operation selection
- Invalid numeric input validation
- Invalid menu choice handling
- Division-by-zero protection
- Results formatted to two decimal places

## Technologies Used

- C programming language
- Standard C Library
- GCC compiler

## Concepts Implemented

- Variables and functions
- User input with `scanf`
- Input buffer management
- Switch-case control structure
- Conditional statements
- Arithmetic operations
- Basic modular programming

## Project Structure

```text
CodeAlpha_Calculator/
|-- calculator.c
|-- README.md
|-- .gitignore
```

## Compile and Run

Open a terminal in the project folder and run:

```powershell
gcc calculator.c -Wall -Wextra -pedantic -std=c11 -o calculator.exe
.\calculator.exe
```

To compile and run with GCC on Linux or macOS:

```bash
gcc calculator.c -Wall -Wextra -pedantic -std=c11 -o calculator
./calculator
```

## Sample Input and Output

### Addition

```text
===== CODEALPHA CALCULATOR =====
Enter first number: 12.5
Enter second number: 7.5

1. Addition
2. Subtraction
3. Multiplication
4. Division

Enter your choice: 1
Result = 20.00
```

### Division by Zero

```text
Enter first number: 20
Enter second number: 0

1. Addition
2. Subtraction
3. Multiplication
4. Division

Enter your choice: 4
Division by zero is not allowed.
```

## Learning Outcomes

- Improved understanding of C syntax and control structures
- Experience handling user input and invalid data
- Practical use of switch-case statements
- Error handling for invalid operations
- Writing and documenting a complete GitHub-ready project
