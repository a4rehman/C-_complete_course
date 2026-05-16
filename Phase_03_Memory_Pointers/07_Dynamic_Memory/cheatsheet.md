# 🚀 Cheatsheet: Dynamic Memory & Smart Pointers

### 📌 Raw Pointers (Legacy / Low-Level)
```cpp
// Single allocation
int* p = new int(42);
delete p;
p = nullptr;

// Array allocation
int* arr = new int[10];
delete[] arr; // MUST use delete[]
```

### 📌 Smart Pointers (Modern C++11+)
Include: `#include <memory>`

#### 1. `std::unique_ptr` (Default Choice)
- **Concept:** Exclusive ownership. Cannot be copied.
- **Creation:** `auto p = std::make_unique<int>(10);`
- **Transfer:** `auto p2 = std::move(p);` (p becomes null)
- **Destruction:** Automatic when out of scope.

#### 2. `std::shared_ptr` (Shared Ownership)
- **Concept:** Reference counted.
- **Creation:** `auto sp = std::make_shared<int>(10);`
- **Copying:** `auto sp2 = sp;` (Ref count increments)
- **Destruction:** Automatic when ref count hits 0.

#### 3. `std::weak_ptr` (Non-Owning Observer)
- **Concept:** Observes a `shared_ptr` without affecting ref count. Prevents circular leaks.
- **Creation:** `std::weak_ptr<int> wp = sp;`
- **Usage:** Must lock it before use.
```cpp
if (auto locked = wp.lock()) {
    std::cout << *locked;
}
```

### ⚠️ Golden Rules of Modern C++
1. **Never write `new` or `delete`** in application code. Use `make_unique` or `make_shared`.
2. **Default to `unique_ptr`.** Upgrade to `shared_ptr` only if you mathematically require shared ownership.
3. If passing a smart pointer to a function just to read it, pass it as a raw pointer (`p.get()`) or a reference `const T&`. Do not pass smart pointers by value unless you are transferring/sharing ownership!
