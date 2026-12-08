#include <iostream>
#include <string>

// A function declaration (also called a prototype).
// It tells the compiler that add() will be defined later.
int add(int first, int second);

// A function that performs an action and returns no value.
void greet(const std::string& name);

// Function overloading: these two functions share a name,
// but accept different parameter lists.
double area(double side);
double area(double width, double height);

int main() {
    std::cout << "=== C++ Functions: Beginner Demo ===\n\n";

    // 1. Calling a function and using its return value.
    const int sum = add(7, 5);
    std::cout << "7 + 5 = " << sum << '\n';

    // 2. Calling a void function.
    greet("Alex");

    // 3. Calling overloaded functions.
    std::cout << "Area of a square (side 4): "
              << area(4.0) << '\n';

    std::cout << "Area of a rectangle (width 4, height 6): "
              << area(4.0, 6.0) << '\n';

    return 0;
}

// Function definition: receives two integers and returns their sum.
int add(int first, int second) {
    return first + second;
}

// The const reference avoids copying the string.
// This function prints a greeting and does not return a value.
void greet(const std::string& name) {
    std::cout << "Hello, " << name << "! Welcome to C++.\n";
}

// First version of area(): a square has equal sides.
double area(double side) {
    return side * side;
}

// Second version of area(): rectangle area is width multiplied by height.
double area(double width, double height) {
    return width * height;
}
