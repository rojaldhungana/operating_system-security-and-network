# Week 9 – Lab 5: Classification of C Functions by Arguments and Return Values

## 1. Introduction

C functions can be classified into four types depending on whether they accept arguments and whether they return a value.

These classifications help programmers understand how information is passed between functions and how results are returned to the calling function.

The four types are:

1. Without arguments and without return value.
2. Without arguments but with return value.
3. With arguments and without return value.
4. With arguments and with return value.

## 2. Objectives

- Understand the four classifications of C functions.
- Learn how arguments are passed to functions.
- Understand the use of the `void` return type.
- Understand how the `return` statement works.
- Compile and execute independent C programs.
- Observe the difference between functions that return values and those that do not.

## 3. Type 1: Without Arguments and Without Return Value

### Source File: `type1.c`

The function `print_something()` does not accept any arguments and does not return a value. It simply displays a message using `printf()`.

**Output:**

    No arguments and No return!

## 4. Type 2: Without Arguments But With Return Value

### Source File: `type2.c`

The function `get_fixed_number()` does not accept arguments but returns the integer value 42. The returned value is stored in a variable inside `main()`.

**Output:**

    Got: 42

## 5. Type 3: With Arguments and No Return Value

### Source File: `type3.c`

The function `print_sum()` accepts two integer arguments. It calculates their sum and displays the result without returning a value.

**Output:**

    Sum is: 8

## 6. Type 4: With Arguments and With Return Value

### Source File: `type4.c`

The function `add()` accepts two integer arguments, calculates their sum, and returns the result to the calling function. The result is stored in the variable `result`.

**Output:**

    Result: 8

## 7. Comparison of the Four Function Types

| Function Type | Arguments | Return Value |
|---|---|---|
| Type 1 | No | No |
| Type 2 | No | Yes |
| Type 3 | Yes | No |
| Type 4 | Yes | Yes |

## 8. Discussion and Observations

The four categories of C functions demonstrate how arguments and return values control communication between functions.

- Type 1 performs an operation without receiving input or returning a result.
- Type 2 generates and returns a value without receiving arguments.
- Type 3 receives arguments and performs an operation without returning a result.
- Type 4 receives arguments, processes them, and returns a result.

Arguments allow data to be passed from the calling function to the called function. Parameters are variables declared in the function definition that receive these values.

The `void` return type indicates that a function does not return a result. The `return` statement terminates the function and passes a value back to the caller when the function has a non-void return type.

Functions improve modularity, code reuse, readability, and program organization.

## 9. Conclusion

This laboratory demonstrated the four classifications of C functions based on arguments and return values. Each type serves a different purpose depending on whether a function needs input data or must produce a result.

Understanding these classifications provides a foundation for designing modular, reusable, and well-structured C programs.

## 10. Compilation Commands

Each program is compiled independently using GCC.

    gcc -Wall type1.c -o type1
    gcc -Wall type2.c -o type2
    gcc -Wall type3.c -o type3
    gcc -Wall type4.c -o type4

Execute the programs:

    ./type1
    ./type2
    ./type3
    ./type4

## 11. References

- Operating Systems and Security laboratory material: Classification of C Functions by Arguments and Return Values.
- GNU Compiler Collection (GCC) documentation.
- C programming language function declarations and definitions.
