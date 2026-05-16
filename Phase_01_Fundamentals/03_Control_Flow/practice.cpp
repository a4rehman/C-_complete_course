#include <iostream>

/**
 * PRACTICE: Control Flow
 * ----------------------
 * 1. Multiplication Table.
 * 2. Star Pattern printing.
 */

int main() {
    // --- 1. Multiplication Table ---
    int num;
    std::cout << "--- Multiplication Table ---" << std::endl;
    std::cout << "Enter a number: ";
    std::cin >> num;

    for (int i = 1; i <= 10; i++) {
        std::cout << num << " x " << i << " = " << (num * i) << std::endl;
    }

    std::cout << std::endl;

    // --- 2. Pattern Printing ---
    int rows;
    std::cout << "--- Pattern Printing ---" << std::endl;
    std::cout << "Enter number of rows: ";
    std::cin >> rows;

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            std::cout << "* ";
        }
        std::cout << std::endl;
    }

    return 0;
}
