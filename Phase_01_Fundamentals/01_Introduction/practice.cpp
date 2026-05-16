/*
 * 💻 PRACTICE 01: The Modern C++ Template
 * 
 * Objective: Write a clean, industry-standard C++ program.
 * 
 * 💡 Challenge: Try changing \n to std::endl, or intentionally misspell
 * cout to see what a Compiler Error looks like!
 */

#include <iostream> // Gives us access to standard input/output

// ❌ ANTI-PATTERN (Don't do this in production):
// using namespace std; 

int main() {
    // 1. Output a welcome message. Notice the use of \n for performance.
    std::cout << "System Boot: OK\n";
    std::cout << "Loading C++ Mastery Module...\n";
    
    // 2. We can chain the output stream (<<)
    std::cout << "Status: " << "Ready for Input" << "\n";

    // 🐛 DEBUGGING TIP: 
    // Try deleting the semicolon (;) on the line above and compile. 
    // You will get a "Syntax Error" from the compiler!

    /*
     * 🧠 INTERVIEW NOTE: 
     * The return 0 tells the Operating System that the program 
     * finished successfully. Returning a non-zero value (e.g., return 1;)
     * signals an error occurred.
     */
    return 0; 
}
