#include <iostream>
#include <stdexcept>

/**
 * PRACTICE: Exception Handling
 * ----------------------------
 * 1. Handling division by zero using try-catch.
 */

double divide(double a, double b) {
    if (b == 0) {
        throw std::runtime_error("Attempted to divide by zero!");
    }
    return a / b;
}

int main() {
    double x, y;
    std::cout << "Enter two numbers: ";
    std::cin >> x >> y;

    try {
        double result = divide(x, y);
        std::cout << "Result: " << result << "\n";
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
    }

    return 0;
}
