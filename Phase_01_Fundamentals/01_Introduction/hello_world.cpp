#include <iostream>

/**
 * PRACTICE: Hello World & Simple Calculator
 * ----------------------------------------
 * 1. Print a welcome message.
 * 2. Perform a simple addition.
 */

int main() {
    // 1. Hello World
    std::cout << "Welcome to C++ Programming!" << std::endl;

    // 2. Simple Calculator (Static)
    int num1 = 10;
    int num2 = 20;
    int sum = num1 + num2;

    std::cout << "The sum of " << num1 << " and " << num2 << " is: " << sum << std::endl;

    return 0;
}
