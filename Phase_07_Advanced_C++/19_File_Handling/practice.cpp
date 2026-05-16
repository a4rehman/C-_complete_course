#include <iostream>
#include <fstream>
#include <string>

/**
 * PRACTICE: File Handling
 * -----------------------
 * 1. Writing names to a file.
 * 2. Reading names back from the file.
 */

int main() {
    std::string filename = "students.txt";

    // 1. Write to file
    std::ofstream outFile(filename);
    if (outFile.is_open()) {
        outFile << "Alice\n";
        outFile << "Bob\n";
        outFile << "Charlie\n";
        outFile.close();
        std::cout << "Data written to " << filename << "\n";
    }

    // 2. Read from file
    std::ifstream inFile(filename);
    if (inFile.is_open()) {
        std::cout << "Reading students from file:\n";
        std::string name;
        while (std::getline(inFile, name)) {
            std::cout << "- " << name << "\n";
        }
        inFile.close();
    }

    return 0;
}
