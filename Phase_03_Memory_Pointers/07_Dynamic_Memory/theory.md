# 📘 Topic 07: Dynamic Memory — Owning the Heap

> *"With great power comes great responsibility."* — The only thing relevant to `new` and `delete`.

Dynamic memory allocation is what allows programs to handle data of unknown size at runtime. It's used everywhere: game objects, network packets, database records. Mastering this — and its modern replacement, **Smart Pointers** — is a senior-engineer-level skill.

---

## 🧠 1. Stack vs. Heap — The Most Important Distinction

C++ manages two main memory regions. Understanding both is essential for every technical interview.

```ascii
+==============================+  HIGH ADDRESSES
|          STACK               |
|  - Fast allocation           |  ← Local variables live here
|  - Auto-managed (LIFO)       |  ← Destroyed when scope ends
|  - Limited size (~1-8 MB)    |
|  - int x = 5; lives here     |
+------------------------------+
|            ...               |  (unused memory)
+------------------------------+
|           HEAP               |
|  - Slow allocation           |  ← Dynamic data lives here
|  - YOU manage it             |  ← Must manually free!
|  - Large (GBs available)     |
|  - new/delete operate here   |
+==============================+  LOW ADDRESSES
```

### Key Rule
- **Stack memory** is automatically reclaimed when the variable goes out of scope.
- **Heap memory** persists until you explicitly `delete` it — or the program exits.

---

## ⚙️ 2. `new` and `delete` — The Raw Power Tools

```cpp
// Allocating a SINGLE integer on the heap
int* p = new int(42);   // Allocates 4 bytes on heap, stores 42, returns address
std::cout << *p;        // Output: 42

delete p;               // Frees the 4 bytes. MANDATORY.
p = nullptr;            // ✅ Best practice: prevent dangling pointer

// Allocating an ARRAY on the heap
int* arr = new int[10]; // Allocates 40 bytes (10 ints) on heap

arr[0] = 100;
arr[1] = 200;

delete[] arr;           // ⚠️ MUST use delete[] for arrays, NOT delete
arr = nullptr;
```

```ascii
BEFORE delete:          AFTER delete p:
+---------+             +---------+
|   p     |---> [42]    |   p     |---> ??? (DANGLING if not null'd)
+---------+             +---------+

AFTER p = nullptr:
+---------+
|   p     |---> nullptr (SAFE)
+---------+
```

---

## 💀 3. The Memory Leak — Silent Killer

A **memory leak** occurs when you allocate heap memory and never free it. The program works, but slowly consumes all available RAM until it crashes or the OS kills it. This is catastrophic in servers and embedded systems.

```cpp
void leakyFunction() {
    int* data = new int(999); // Allocated on heap
    // ... do some work ...
    return;  // ❌ MEMORY LEAK! 'data' pointer is destroyed, but the
             // heap memory it pointed to is NEVER freed!
}

void goodFunction() {
    int* data = new int(999);
    // ... do work ...
    delete data; // ✅ Heap memory is returned to the OS
    data = nullptr;
}
```

---

## 🛡️ 4. RAII and Smart Pointers — The Modern C++ Solution (C++11+)

Raw `new`/`delete` is **error-prone and dangerous**. The industry moved to **Smart Pointers** as of C++11. This is what you'll write in every professional job.

**RAII** = Resource Acquisition Is Initialization. The idea: tie a resource's lifetime to an object's lifetime. When the object is destroyed, the resource is automatically freed.

### `std::unique_ptr` — Single Ownership

```cpp
#include <memory>  // Required for smart pointers

// ✅ MODERN C++: No manual delete needed!
std::unique_ptr<int> p = std::make_unique<int>(42);
std::cout << *p;   // 42

// When 'p' goes out of scope, the memory is AUTOMATICALLY freed.
// There can only be ONE unique_ptr to a resource (hence "unique").
```

```ascii
unique_ptr<int> p ──────owns──────► [42] on Heap
         (only ONE owner allowed)
```

### `std::shared_ptr` — Shared Ownership (Reference Counting)

```cpp
#include <memory>

auto sp1 = std::make_shared<int>(100); // ref count = 1
{
    auto sp2 = sp1;  // ref count = 2 (sp2 is a copy)
    std::cout << *sp2;  // 100
}   // sp2 destroyed, ref count = 1
// sp1 still alive, memory still exists

// When ref count reaches 0, memory is freed.
```

```ascii
shared_ptr sp1 ──┐
                 ├──► [100] on Heap  (ref count = 2)
shared_ptr sp2 ──┘
```

### `std::weak_ptr` — Non-Owning Observer (Breaks Cycles)

Used to observe a `shared_ptr` without incrementing the reference count. Critical for preventing **circular reference** memory leaks.

```cpp
auto shared = std::make_shared<int>(50);
std::weak_ptr<int> weak = shared;  // Does NOT increase ref count

if (auto locked = weak.lock()) {   // Check if resource still alive
    std::cout << *locked;           // 50
}
```

### 🧠 Smart Pointer Decision Guide

```ascii
Do you need shared ownership?
      |
     YES → std::shared_ptr
      |
      NO
      |
Do you need to OBSERVE a shared_ptr without owning?
      |
     YES → std::weak_ptr
      |
      NO → std::unique_ptr  (DEFAULT CHOICE — prefer this!)
```

---

## 🔗 STL Connection — Containers Use Dynamic Memory Internally

`std::vector`, `std::string`, `std::map` — all of them use heap allocation internally. When you do `vec.push_back(x)`, the vector may call `new` under the hood to grow its buffer. Smart pointers are the building block of custom allocators and container implementations.

```cpp
// This:
std::vector<int> v = {1, 2, 3};

// Is roughly equivalent to this under the hood:
int* buffer = new int[3]{1, 2, 3}; // heap alloc
// ... v manages this buffer via RAII ...
// delete[] buffer; // called automatically in ~vector()
```

---

## 🚨 Interview Traps

### Trap 1: `delete` vs `delete[]`
```cpp
int* p = new int[10];
delete p;    // ❌ UNDEFINED BEHAVIOR — only frees first element's memory metadata
delete[] p;  // ✅ Correctly frees the entire array block
```

### Trap 2: Double Delete
```cpp
int* p = new int(5);
delete p;
delete p;  // ❌ UNDEFINED BEHAVIOR — double free corrupts the heap allocator
           // This can be exploited as a security vulnerability!
```
**Fix**: Set `p = nullptr` after delete. Deleting `nullptr` is safe and a no-op.

### Trap 3: Forgetting to Delete in Exceptions
```cpp
void risky() {
    int* p = new int(10);
    doSomethingThatMightThrow(); // If this throws, delete p is NEVER called!
    delete p;  // ❌ Leaked if exception occurs
}
// Solution: Use std::unique_ptr instead. It will clean up even if an exception is thrown.
```

### Trap 4: `unique_ptr` Cannot Be Copied
```cpp
auto p1 = std::make_unique<int>(10);
auto p2 = p1;        // ❌ Compile Error! unique_ptr cannot be copied.
auto p2 = std::move(p1); // ✅ Ownership TRANSFERRED. p1 is now nullptr.
```

---

## 🐛 Debugging Tips
1. **AddressSanitizer**: Compile with `g++ -fsanitize=address,leak -g` to detect leaks and invalid accesses at runtime.
2. **Valgrind**: `valgrind --leak-check=full ./program` — the industry-standard leak detector.
3. **Visual Studio**: Use the built-in Diagnostic Tools → Memory Usage profiler.

---

## ⚡ Optimization Notes
- `new`/`delete` are **slow** — they involve a system call to the OS and heap bookkeeping.
- For performance-critical code (game engines, HFT), use **custom allocators** or **memory pools** — pre-allocate a large block and divide it yourself.
- `std::unique_ptr` has **zero overhead** at runtime compared to raw pointers (proven by the zero-cost abstraction principle).
