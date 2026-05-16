#include <iostream>
#include <vector>
#include <algorithm>

/**
 * PRACTICE: STL Algorithms
 * ------------------------
 * 1. Sorting a vector.
 * 2. Binary search.
 * 3. Reversing a vector.
 */

int main() {
    std::vector<int> numbers = {45, 12, 85, 32, 5, 67};

    // 1. Sort
    std::sort(numbers.begin(), numbers.end());
    std::cout << "Sorted: ";
    for (int n : numbers) std::cout << n << " ";
    std::cout << "\n";

    // 2. Binary Search
    if (std::binary_search(numbers.begin(), numbers.end(), 32)) {
        std::cout << "32 found in the list!\n";
    }

    // 3. Reverse
    std::reverse(numbers.begin(), numbers.end());
    std::cout << "Reversed: ";
    for (int n : numbers) std::cout << n << " ";
    std::cout << "\n";

    return 0;
}
