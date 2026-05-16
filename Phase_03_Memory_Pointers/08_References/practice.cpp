/*
 * ============================================================
 * 💻 PRACTICE 08: References — Lvalue, Const, and Move Semantics
 * ============================================================
 * Compile: g++ -std=c++17 -Wall -Wextra -g practice.cpp -o practice
 * Run:     .\practice
 * ============================================================
 */

#include <iostream>
#include <string>
#include <vector>
#include <utility>   // std::move

// ============================================================
// SECTION 1: Basic Reference Behavior
// ============================================================
void section1_basics() {
    std::cout << "\n--- SECTION 1: Reference Basics ---\n";

    int x = 10;
    int& ref = x;   // ref is an ALIAS for x

    std::cout << "x   = " << x   << "\n";     // 10
    std::cout << "ref = " << ref << "\n";     // 10
    std::cout << "Same address? " << (&x == &ref ? "YES" : "NO") << "\n"; // YES

    ref = 999;
    std::cout << "After ref=999, x = " << x << "\n";   // 999
}

// ============================================================
// SECTION 2: Pass by Reference — No Copy Overhead
// ============================================================
void doubleValue(int& n) {
    n *= 2;  // Directly modifies the caller's variable
}

// PERFORMANCE DEMO: pass large object
void analyzeString(const std::string& s) {  // const ref: no copy, no modify
    std::cout << "String length: " << s.size() << ", first char: " << s[0] << "\n";
}

void section2_passByRef() {
    std::cout << "\n--- SECTION 2: Pass by Reference ---\n";

    int val = 7;
    std::cout << "Before double: " << val << "\n";
    doubleValue(val);
    std::cout << "After  double: " << val << "\n";  // 14

    std::string bigData(1000000, 'A');  // 1 million 'A' chars
    std::cout << "Analyzing 1MB string (no copy made):\n";
    analyzeString(bigData);  // ✅ Zero bytes copied
}

// ============================================================
// SECTION 3: Returning References from Functions
// ============================================================
int globalData = 100;

int& getGlobal() {
    return globalData;  // ✅ Safe: returning ref to persistent (global) variable
}

void section3_returnRef() {
    std::cout << "\n--- SECTION 3: Returning References ---\n";

    getGlobal() = 999;  // We can assign THROUGH the returned reference!
    std::cout << "globalData after getGlobal()=999: " << globalData << "\n";  // 999

    // 🐛 COMMON BUG (DO NOT DO THIS):
    // int& danger() {
    //     int local = 5;
    //     return local; // ❌ UB! local is destroyed when function returns
    // }
}

// ============================================================
// SECTION 4: Range-Based For — References vs Copies
// ============================================================
void section4_rangeFor() {
    std::cout << "\n--- SECTION 4: Range-For with References ---\n";

    std::vector<int> v = {1, 2, 3, 4, 5};

    // ❌ This modifies a COPY — original vector unchanged
    for (int x : v) { x *= 10; }
    std::cout << "After copy loop, v[0] = " << v[0] << "\n";  // Still 1!

    // ✅ This modifies ORIGINALS via reference
    for (int& x : v) { x *= 10; }
    std::cout << "After ref loop, v[0] = " << v[0] << "\n";  // Now 10

    // ✅ Reading without copy (most common pattern in production)
    for (const int& x : v) { std::cout << x << " "; }
    std::cout << "\n";
}

// ============================================================
// SECTION 5: Move Semantics — rvalue References
// ============================================================
void section5_moveSemantics() {
    std::cout << "\n--- SECTION 5: Move Semantics ---\n";

    // lvalue: has a name, has an address
    std::string s1 = "Hello, World!";

    // COPY (expensive for large strings):
    std::string s2 = s1;
    std::cout << "s1 after copy: '" << s1 << "'\n";   // Unchanged
    std::cout << "s2 after copy: '" << s2 << "'\n";   // Same value

    // MOVE (transfers ownership — s1 becomes empty):
    std::string s3 = std::move(s1);
    std::cout << "s1 after move: '" << s1 << "'\n";   // Moved-from: empty!
    std::cout << "s3 after move: '" << s3 << "'\n";   // Has the data

    // Practical example: building a vector of strings efficiently
    std::vector<std::string> vec;
    std::string word = "HighPerformance";
    vec.push_back(std::move(word));  // No copy of "word"
    std::cout << "Moved into vector: '" << vec[0] << "'\n";
    std::cout << "word is now: '" << word << "' (moved-from, empty)\n";
}

// ============================================================
// SECTION 6: Reference Collapsing Preview (Advanced)
// ============================================================
template <typename T>
void forwardingDemo(T&& arg) {
    // T&& here is a FORWARDING reference (not always rvalue ref!)
    std::cout << "Value received: " << arg << "\n";
}

void section6_forwarding() {
    std::cout << "\n--- SECTION 6: Forwarding Reference Preview ---\n";

    int x = 42;
    forwardingDemo(x);    // T deduced as int& → perfect forward of lvalue
    forwardingDemo(100);  // T deduced as int  → perfect forward of rvalue
}

// ============================================================
// MAIN
// ============================================================
int main() {
    std::cout << "=== REFERENCES: COMPLETE PRACTICE MODULE ===\n";

    section1_basics();
    section2_passByRef();
    section3_returnRef();
    section4_rangeFor();
    section5_moveSemantics();
    section6_forwarding();

    std::cout << "\n✅ All sections complete.\n";
    return 0;
}
