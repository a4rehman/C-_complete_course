#include <iostream>

/**
 * PRACTICE: Functions & Recursion
 * -------------------------------
 * 1. Factorial using Loop.
 * 2. Factorial using Recursion.
 */

// Function using Loop
long long factorialLoop(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

// Function using Recursion
long long factorialRecursion(int n) {
    if (n <= 1) return 1;
    return n * factorialRecursion(n - 1);
}

int main() {
    int num;
    std::cout << "Enter a number for factorial: ";
    std::cin >> num;

    std::cout << "Result (Loop): " << factorialLoop(num) << std::endl;
    std::cout << "Result (Recursion): " << factorialRecursion(num) << std::endl;

    return 0;
}
