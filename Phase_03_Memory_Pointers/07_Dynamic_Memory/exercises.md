# 🏋️ Exercises: Dynamic Memory

---

### Exercise 1: 🐛 Find the Leak (Bug Hunt)

The following code has **3 critical memory issues** (leaks or undefined behavior). Find and fix them by re-writing the function using modern C++ (`std::unique_ptr`).

```cpp
#include <iostream>

void processData(bool shouldThrow) {
    int* data = new int[100];
    
    if (shouldThrow) {
        throw std::runtime_error("Error processing"); // Bug 1
    }
    
    // ... processing ...
    
    delete data; // Bug 2
} // Bug 3 (If it doesn't throw, what happens?)

int main() {
    try { processData(true); } 
    catch(...) { std::cout << "Caught error\n"; }
    return 0;
}
```

<details>
<summary>🔑 Solution</summary>

**The Bugs:**
1. If an exception is thrown, `delete` is never reached -> **Memory Leak**.
2. Allocated with `new[]`, but freed with `delete` (instead of `delete[]`) -> **Undefined Behavior**.

**Modern Fix:**
```cpp
#include <memory>
void processData(bool shouldThrow) {
    auto data = std::make_unique<int[]>(100); // Exception-safe, auto-cleans up
    if (shouldThrow) {
        throw std::runtime_error("Error"); 
    }
}
```
</details>

---

### Exercise 2: Raw vs Smart

Convert the following code from raw pointers to `std::shared_ptr`.

```cpp
class Node {
public:
    int value;
    Node* next;
    Node(int val) : value(val), next(nullptr) {}
    ~Node() { std::cout << "Deleted " << value << "\n"; }
};

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    
    // We forgot to delete! Memory leak.
    return 0;
}
```

<details>
<summary>🔑 Solution</summary>

```cpp
#include <memory>
class Node {
public:
    int value;
    std::shared_ptr<Node> next;
    Node(int val) : value(val) {}
    ~Node() { std::cout << "Deleted " << value << "\n"; }
};

int main() {
    auto head = std::make_shared<Node>(1);
    head->next = std::make_shared<Node>(2);
    return 0; // Both deleted automatically!
}
```
</details>

---

### Exercise 3: The Circular Reference Trap

Look at your solution from Exercise 2. What happens if you do this?
```cpp
head->next = head;
```
Does it leak? Why? How do you fix it using `std::weak_ptr`?

<details>
<summary>🔑 Solution</summary>

Yes, it **leaks**. `head` points to itself, so its reference count is `2`. When `main` ends, `head` goes out of scope and the count drops to `1`. Since it never hits `0`, it is never deleted!

**Fix:** Change `next` to a `std::weak_ptr<Node>`. Weak pointers do not increase the reference count.
</details>
