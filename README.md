# intro2cpp

# C++ Functions for Beginners

Welcome to **C++ Functions for Beginners**! 🚀

This repository is designed to help beginners understand functions in C++ through simple explanations, practical examples, and exercises.

Whether you're learning C++ for the first time or reviewing the fundamentals, this repository will help you understand how functions work.

---

## 📚 Table of Contents

1. [What Are Functions?](#-what-are-functions)
2. [Function Declaration](#-function-declaration)
3. [Function Definition](#-function-definition)
4. [Function Parameters and Arguments](#-function-parameters-and-arguments)
5. [Return Values](#-return-values)
6. [Void Functions](#-void-functions)
7. [Function Overloading](#-function-overloading)
8. [How to Run the Code](#-how-to-run-the-code)
9. [Practice Exercises](#-practice-exercises)

---

## 🔹 What Are Functions?

A function is a reusable block of code designed to perform a specific task.

Instead of writing the same code multiple times, we can create a function and call it whenever we need it.

### Why use functions?

- Avoid repeating code.
- Make programs easier to understand.
- Organize code into smaller parts.
- Make debugging easier.
- Improve code reusability.

---

## 🔹 Function Declaration

A function declaration tells the compiler about a function before it is used.

Example:

```cpp
int add(int a, int b);
```

Here:
- `int` is the return type.
- `add` is the function name.
- `int a` and `int b` are parameters.

---

## 🔹 Function Definition

A function definition contains the actual code that executes when the function is called.

Example:

```cpp
int add(int a, int b) {
    return a + b;
}
```

This function receives two integers and returns their sum.

---

## 🔹 Function Parameters and Arguments

Parameters are variables declared in a function definition.

Arguments are the actual values passed when calling the function.

Example:

```cpp
int multiply(int a, int b) {
    return a * b;
}

int main() {
    int result = multiply(5, 4);
    return 0;
}
```

In this example:
- `a` and `b` are parameters.
- `5` and `4` are arguments.
- The function returns `20`.

---

## 🔹 Return Values

A return value is the result sent back by a function.

Example:

```cpp
int square(int number) {
    return number * number;
}
```

Usage:

```cpp
int result = square(5);
cout << result;
```

Output:

```text
25
```

---

## 🔹 Void Functions

A `void` function performs an action but does not return a value.

Example:

```cpp
void sayHello() {
    cout << "Hello, C++!";
}
```

Calling the function:

```cpp
sayHello();
```

Output:

```text
Hello, C++!
```

---

## 🔹 Function Overloading

Function overloading allows multiple functions to have the same name but different parameter lists.

Example:

```cpp
int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}
```

Usage:

```cpp
cout << add(5, 10) << endl;
cout << add(2.5, 3.5) << endl;
```

Output:

```text
15
6
```

The compiler selects the appropriate function based on the arguments.

---

## 🔹 How to Run the Code

### Requirements

- A C++ compiler (GCC, Clang, or MSVC).
- A code editor (Visual Studio Code recommended).

### Compile using GCC

Open your terminal in the project directory and run:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic src/main.cpp -o main
```

### Run the program

Linux/macOS:

```bash
./main
```

Windows:

```bash
main.exe
```

---

## 🔹 Practice Exercises

Try solving these exercises to improve your understanding.

**Exercise 1: Addition**

Create a function that receives two integers and returns their sum.

**Exercise 2: Even or Odd**

Create a function that checks whether a number is even or odd.

**Exercise 3: Maximum Number**

Create a function that receives three numbers and returns the largest one.

**Exercise 4: Factorial**

Create a function that calculates the factorial of a number.

**Exercise 5: Calculator**

Create four functions:
- Addition
- Subtraction
- Multiplication
- Division

Use them to build a simple calculator.

---

## 🎯 Learning Objectives

After completing this lesson, you should be able to:

- Understand what functions are.
- Declare and define functions.
- Pass arguments to functions.
- Return values from functions.
- Use void functions.
- Understand function overloading.
- Write reusable and organized C++ code.

---

## 📁 Repository Structure

```text
cpp-functions-for-beginners/
│
├── README.md
│
├── src/
│   └── main.cpp
│
├── .gitignore
│
└── LICENSE
```

---

## 🤝 Contributing

Contributions are welcome!

If you have suggestions, improvements, or additional examples:

1. Fork this repository.
2. Create a new branch.
3. Make your changes.
4. Submit a Pull Request.

Let's make learning C++ easier for everyone!

---

## ⭐ Support

If you find this repository helpful, consider giving it a ⭐ on GitHub.

Your support helps make educational content more accessible.

**Happy Coding! 💻**

---

*Part of a beginner-friendly C++ learning series.*
