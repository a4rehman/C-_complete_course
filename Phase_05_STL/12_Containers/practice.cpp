#include <iostream>
#include <vector>
#include <map>
#include <string>

/**
 * PRACTICE: STL Containers
 * ------------------------
 * 1. Using Vector to store a list.
 * 2. Using Map to store word frequencies.
 */

int main() {
    // --- 1. Vector Example ---
    std::vector<std::string> fruits = {"Apple", "Banana", "Cherry"};
    fruits.push_back("Date");

    std::cout << "Fruit List:\n";
    for (const auto& fruit : fruits) {
        std::cout << "- " << fruit << "\n";
    }

    std::cout << "\n";

    // --- 2. Map Example (Frequency Counter) ---
    std::map<std::string, int> counts;
    std::vector<std::string> words = {"code", "cpp", "code", "ai", "code"};

    for (const auto& word : words) {
        counts[word]++;
    }

    std::cout << "Word Frequencies:\n";
    for (const auto& pair : counts) {
        std::cout << pair.first << ": " << pair.second << "\n";
    }

    return 0;
}
