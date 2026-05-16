/*
 * ============================================================
 * 💻 PRACTICE 07: Dynamic Memory — new, delete, Smart Pointers
 * ============================================================
 * Compile: g++ -std=c++17 -Wall -Wextra -fsanitize=address,leak -g practice.cpp -o practice
 * Run:     .\practice
 * Note: -fsanitize=address will catch memory leaks and bad accesses at runtime!
 * ============================================================
 */

#include <iostream>
#include <memory>    // std::unique_ptr, std::shared_ptr, std::make_unique
#include <string>
#include <vector>

// ============================================================
// SECTION 1: Raw new / delete (The Old Way — understand it, don't write it)
// ============================================================
void section1_raw() {
    std::cout << "\n--- SECTION 1: Raw new/delete ---\n";

    // Single object
    int* p = new int(42);
    std::cout << "Heap int value: " << *p << "\n";
    delete p;
    p = nullptr;  // ✅ Best practice

    // Array on heap
    int size = 5;
    int* arr = new int[size]{10, 20, 30, 40, 50};
    std::cout << "Heap array: ";
    for (int i = 0; i < size; i++) std::cout << arr[i] << " ";
    std::cout << "\n";
    delete[] arr;  // ⚠️ MUST be delete[] — NOT delete!
    arr = nullptr;
}

// ============================================================
// SECTION 2: unique_ptr — Modern Single Ownership
// ============================================================
void section2_unique() {
    std::cout << "\n--- SECTION 2: std::unique_ptr ---\n";

    // Best practice: always use make_unique (never write 'new' directly)
    auto p = std::make_unique<int>(100);
    std::cout << "unique_ptr value: " << *p << "\n";
    std::cout << "unique_ptr address: " << p.get() << "\n";
    // No delete needed! Automatically freed when 'p' goes out of scope.

    // Transfer ownership with std::move
    auto p2 = std::move(p);  // p is now nullptr
    std::cout << "After move — p is null: " << (p == nullptr ? "YES" : "NO") << "\n";
    std::cout << "p2 now owns the value: " << *p2 << "\n";

    // unique_ptr with a struct
    struct Point { int x, y; };
    auto pt = std::make_unique<Point>(Point{3, 4});
    std::cout << "Point: (" << pt->x << ", " << pt->y << ")\n";
}

// ============================================================
// SECTION 3: shared_ptr — Reference Counted Ownership
// ============================================================
void section3_shared() {
    std::cout << "\n--- SECTION 3: std::shared_ptr ---\n";

    auto sp1 = std::make_shared<std::string>("Shared Resource");
    std::cout << "Value: " << *sp1 << "\n";
    std::cout << "Ref count: " << sp1.use_count() << "\n";  // 1

    {
        auto sp2 = sp1;  // copy — ref count increases
        std::cout << "After sp2=sp1, Ref count: " << sp1.use_count() << "\n";  // 2

        auto sp3 = sp1;
        std::cout << "After sp3=sp1, Ref count: " << sp1.use_count() << "\n";  // 3
    }  // sp2, sp3 go out of scope

    std::cout << "After scope, Ref count: " << sp1.use_count() << "\n";  // 1
    // sp1 goes out of scope at end of function -> ref count = 0 -> memory freed
}

// ============================================================
// SECTION 4: weak_ptr — Non-owning Observer
// ============================================================
void section4_weak() {
    std::cout << "\n--- SECTION 4: std::weak_ptr ---\n";

    auto shared = std::make_shared<int>(999);
    std::weak_ptr<int> weak = shared;  // Does NOT increase ref count!

    std::cout << "Ref count with weak: " << shared.use_count() << "\n";  // still 1

    // To USE a weak_ptr, you must "lock" it to get a shared_ptr
    if (auto locked = weak.lock()) {  // Check if resource still alive
        std::cout << "Weak lock succeeded, value: " << *locked << "\n";
    }

    shared.reset();  // Explicitly destroy the shared_ptr

    if (weak.lock() == nullptr) {
        std::cout << "Resource expired — weak_ptr correctly detected this.\n";
    }
}

// ============================================================
// SECTION 5: Real-World Pattern — Smart Pointer in a Container
// ============================================================
struct Entity {
    std::string name;
    int health;
    Entity(std::string n, int h) : name(std::move(n)), health(h) {}
    ~Entity() { std::cout << "  [Destroyed] " << name << "\n"; }
};

void section5_container() {
    std::cout << "\n--- SECTION 5: Smart Pointers in Containers ---\n";
    std::cout << "Creating entities:\n";

    std::vector<std::unique_ptr<Entity>> entities;
    entities.push_back(std::make_unique<Entity>("Warrior", 100));
    entities.push_back(std::make_unique<Entity>("Mage", 75));
    entities.push_back(std::make_unique<Entity>("Rogue", 85));

    std::cout << "Active entities:\n";
    for (const auto& e : entities) {
        std::cout << "  " << e->name << " | HP: " << e->health << "\n";
    }

    std::cout << "Clearing vector (destructors called automatically):\n";
    // entities goes out of scope -> all unique_ptrs destroyed -> all Entities destroyed
}

// ============================================================
// MAIN
// ============================================================
int main() {
    std::cout << "=== DYNAMIC MEMORY: COMPLETE PRACTICE MODULE ===\n";

    section1_raw();
    section2_unique();
    section3_shared();
    section4_weak();
    section5_container();

    std::cout << "\n✅ All sections complete. No leaks!\n";
    return 0;
}
