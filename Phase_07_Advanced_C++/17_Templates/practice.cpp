#include <iostream>
#include <string>

/**
 * PRACTICE: Templates
 * ------------------
 * 1. Function template to find the maximum of two values.
 */

template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    std::cout << "Max(10, 20): " << findMax(10, 20) << "\n";
    std::cout << "Max(15.5, 5.5): " << findMax(15.5, 5.5) << "\n";
    std::cout << "Max('a', 'z'): " << findMax('a', 'z') << "\n";

    return 0;
}
