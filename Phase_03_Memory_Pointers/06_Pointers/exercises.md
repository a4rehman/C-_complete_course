# 🏋️ Exercises: Pointers

---

### Exercise 1: 🐛 Bug Hunt — Find 4 Errors

```cpp
#include <iostream>

int main() {
    int x = 10;
    int ptr = &x;          // Bug 1
    cout << *ptr << endl;  // Bug 2 & 3
    
    int* p2;
    *p2 = 50;              // Bug 4
    
    return 0;
}
```

<details>
<summary>🔑 Solution</summary>

1. `int ptr` → should be `int* ptr`
2. `cout` → should be `std::cout`
3. `endl` → should be `std::endl` (or better: `"\n"`)
4. `p2` is uninitialized — dereferencing it is **Undefined Behavior**. Fix: `int val = 50; int* p2 = &val;`
</details>

---

### Exercise 2: ✍️ Trace the Output (ASCII Memory Walkthrough)

Without running, predict the EXACT output of this program. Then run it to verify.

```cpp
#include <iostream>

int main() {
    int a = 5, b = 10;
    int* p1 = &a;
    int* p2 = &b;

    *p1 = *p2;         // Line A
    p1 = p2;           // Line B
    *p1 = 20;          // Line C

    std::cout << a << " " << b << "\n";
    return 0;
}
```

**Trace it step by step:**
```ascii
INITIAL STATE:
  a = 5      b = 10
  p1 → a     p2 → b

Line A (*p1 = *p2): Copy VALUE at p2's target INTO p1's target
  a = ??     b = ??     p1 → ?     p2 → ?

Line B (p1 = p2): Change WHERE p1 POINTS
  a = ??     b = ??     p1 → ?     p2 → ?

Line C (*p1 = 20): Write 20 to wherever p1 now points
  a = ??     b = ??
```

<details>
<summary>🔑 Solution</summary>

```
Output: 10 20
```
- Line A: `a` becomes 10 (copied from b). State: a=10, b=10
- Line B: `p1` now points to `b`. State: a=10, b=10, p1→b
- Line C: `*p1 = 20` writes to `b`. State: a=10, b=20
</details>

---

### Exercise 3: Reverse an Array In-Place Using Pointers Only

Write a function `void reverseArray(int* arr, int size)` that reverses the array **using only pointer arithmetic** — no `[]` indexing allowed.

```
Input:  {1, 2, 3, 4, 5}
Output: {5, 4, 3, 2, 1}
```

*Hint: Use two pointers — one at the start, one at the end. Swap and move inward.*

<details>
<summary>🔑 Solution</summary>

```cpp
void reverseArray(int* arr, int size) {
    int* left = arr;
    int* right = arr + size - 1;
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}
```
</details>

---

### Exercise 4: 💼 Interview Challenge — What Does `sizeof` Say?

```cpp
#include <iostream>

void mystery(int arr[]) {
    std::cout << sizeof(arr) << "\n";  // What does this print?
}

int main() {
    int data[100];
    std::cout << sizeof(data) << "\n";   // What does this print?
    mystery(data);
    return 0;
}
```

<details>
<summary>🔑 Solution</summary>

- `sizeof(data)` in `main()` → `400` (100 ints × 4 bytes)
- `sizeof(arr)` in `mystery()` → `8` (on 64-bit) or `4` (on 32-bit)

**Why?** When passed to a function, arrays **decay** to a pointer. The function signature `int arr[]` is identical to `int* arr`. `sizeof` then gives you the size of a pointer, NOT the array.

This is why modern C++ uses `std::array<int, N>` or `std::span<int>` — they preserve the size.
</details>

---

### Exercise 5: 🔥 Challenge — Build a Mini `strlen`

Implement your own `int myStrlen(const char* str)` using pointer arithmetic. Do NOT use `std::strlen`. The string ends at the null terminator `'\0'`.

```
Input:  "Hello"
Output: 5
```

<details>
<summary>🔑 Solution</summary>

```cpp
int myStrlen(const char* str) {
    const char* start = str;
    while (*str != '\0') {
        str++;
    }
    return static_cast<int>(str - start);
}
```
</details>

---

### Exercise 6: 🧪 Edge Case Lab

What happens with each of these? Predict, then compile to confirm.

```cpp
int* p = nullptr;
std::cout << p;       // Case 1: Print the pointer itself
// std::cout << *p;   // Case 2: Uncomment — what happens?

int arr[0];           // Case 3: Zero-length array — legal?
```

<details>
<summary>🔑 Solution</summary>

1. Prints `0` or `0x0` — printing a null pointer value is safe.
2. **Crash (Segfault)** — dereferencing null is UB.
3. Zero-length arrays are technically **not standard** in C++, but GCC allows them as an extension. MSVC may reject it. Never rely on this.
</details>
