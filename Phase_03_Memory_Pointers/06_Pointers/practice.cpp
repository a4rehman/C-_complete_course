/*
 * ============================================================
 * 💻 PRACTICE 06: Pointers — Complete Masterclass
 * ============================================================
 * Compile: g++ -std=c++17 -Wall -Wextra -g practice.cpp -o practice
 * Run:     .\practice  (Windows) | ./practice (Mac/Linux)
 * ============================================================
 */

#include <iostream>
#include <vector>

// ============================================================
// SECTION 1: Basic Pointer Operations
// ============================================================
void section1_basics() {
    std::cout << "\n--- SECTION 1: Basic Pointer Ops ---\n";

    int x = 42;
    int* ptr = &x;  // ptr stores the address of x

    std::cout << "Value of x       : " << x      << "\n";  // 42
    std::cout << "Address of x     : " << &x     << "\n";  // e.g. 0x7ffd...
    std::cout << "Value of ptr     : " << ptr    << "\n";  // same address
    std::cout << "Value via *ptr   : " << *ptr   << "\n";  // 42

    // Modifying through pointer
    *ptr = 100;
    std::cout << "After *ptr = 100, x = " << x   << "\n";  // 100
}

// ============================================================
// SECTION 2: Pointer Arithmetic
// ============================================================
void section2_arithmetic() {
    std::cout << "\n--- SECTION 2: Pointer Arithmetic ---\n";

    int arr[] = {10, 20, 30, 40, 50};
    int* ptr = arr;  // Pointer to first element

    std::cout << "Walking array with pointer:\n";
    for (int i = 0; i < 5; i++) {
        std::cout << "  arr[" << i << "] @ address " << (ptr + i)
                  << " = " << *(ptr + i) << "\n";
    }

    // 🔥 INSIGHT: sizeof(int) jump per step
    std::cout << "Byte difference between arr[0] and arr[1]: "
              << (reinterpret_cast<char*>(&arr[1]) - reinterpret_cast<char*>(&arr[0]))
              << " bytes\n";
}

// ============================================================
// SECTION 3: Pointers and Functions (Pass by Pointer)
// ============================================================
void swapValues(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void section3_functions() {
    std::cout << "\n--- SECTION 3: Pass by Pointer ---\n";

    int x = 10, y = 20;
    std::cout << "Before swap: x=" << x << ", y=" << y << "\n";
    swapValues(&x, &y);
    std::cout << "After  swap: x=" << x << ", y=" << y << "\n";
}

// ============================================================
// SECTION 4: const Pointers
// ============================================================
void section4_const() {
    std::cout << "\n--- SECTION 4: Const Pointers ---\n";

    int a = 10, b = 20;

    // Pointer to const: CAN change where it points, CANNOT change value
    const int* ptr1 = &a;
    std::cout << "ptr1 (pointer-to-const): " << *ptr1 << "\n";
    ptr1 = &b;  // ✅ OK: can reseat
    // *ptr1 = 99; // ❌ ERROR: cannot modify through ptr1

    // Const pointer: CANNOT change where it points, CAN change value
    int* const ptr2 = &a;
    *ptr2 = 99; // ✅ OK: can modify value
    // ptr2 = &b; // ❌ ERROR: cannot reseat

    std::cout << "After *ptr2=99, a=" << a << "\n";
}

// ============================================================
// SECTION 5: STL Iterator — The Pointer Connection
// ============================================================
void section5_iterators() {
    std::cout << "\n--- SECTION 5: STL Iterator Connection ---\n";

    std::vector<int> v = {100, 200, 300, 400};

    std::cout << "Using raw pointer (arr-style):\n";
    int arr[] = {100, 200, 300, 400};
    for (int* p = arr; p < arr + 4; ++p) {
        std::cout << "  " << *p;
    }

    std::cout << "\nUsing vector iterator (same concept!):\n";
    for (auto it = v.begin(); it != v.end(); ++it) {
        std::cout << "  " << *it;   // Dereference iterator just like a pointer!
    }
    std::cout << "\n";
}

// ============================================================
// SECTION 6: nullptr Safety
// ============================================================
void section6_nullptr() {
    std::cout << "\n--- SECTION 6: nullptr Safety ---\n";

    int* safePtr = nullptr;

    // ALWAYS check before dereferencing!
    if (safePtr != nullptr) {
        std::cout << *safePtr;
    } else {
        std::cout << "Pointer is null — skipping dereference safely.\n";
    }
}

// ============================================================
// MAIN
// ============================================================
int main() {
    std::cout << "=== POINTERS: COMPLETE PRACTICE MODULE ===\n";

    section1_basics();
    section2_arithmetic();
    section3_functions();
    section4_const();
    section5_iterators();
    section6_nullptr();

    std::cout << "\n✅ All sections complete.\n";
    return 0;
}
