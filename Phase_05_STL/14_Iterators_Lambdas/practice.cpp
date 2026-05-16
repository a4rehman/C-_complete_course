#include <iostream>
#include <vector>
#include <algorithm>

/**
 * PRACTICE: Iterators & Lambdas
 * -----------------------------
 * 1. Using auto with iterators.
 * 2. Using a Lambda to print even numbers.
 */

int main() {
    std::vector<int> nums = {1, 2, 3, 4, 5, 6, 7, 8};

    // 1. Using Iterator
    std::cout << "Using Iterators: ";
    for (auto it = nums.begin(); it != nums.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    // 2. Using Lambda with for_each
    std::cout << "Even Numbers (Lambda): ";
    std::for_each(nums.begin(), nums.end(), [](int n) {
        if (n % 2 == 0) std::cout << n << " ";
    });
    std::cout << "\n";

    return 0;
}
