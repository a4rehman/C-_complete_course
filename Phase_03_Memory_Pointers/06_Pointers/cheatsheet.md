# 🚀 Cheatsheet: Pointers

### 📌 Declaration & Initialization
```cpp
int x = 42;
int* ptr = &x;       // ptr stores address of x
int* p2  = nullptr;  // null pointer (safe default)
```

### 📌 Operators
| Operator | Name | Example | Result |
|---|---|---|---|
| `&x` | Address-of | `ptr = &x` | Gets address of x |
| `*ptr` | Dereference | `val = *ptr` | Gets value at address |
| `ptr++` | Arithmetic | Moves forward by `sizeof(T)` bytes |
| `ptr + n` | Offset | Points to n-th element ahead |

### 📌 Const Variations (Read Right-to-Left)
```cpp
const int* p;       // Pointer to const int   (value is read-only)
int* const p;       // Const pointer to int   (pointer is fixed)
const int* const p; // Both are const
```

### 📌 Common Patterns
```cpp
// Swap two variables via pointers
void swap(int* a, int* b) { int t = *a; *a = *b; *b = t; }

// Walk an array with pointers
for (int* p = arr; p < arr + size; ++p) { std::cout << *p; }

// 2D access via 1D pointer
int val = *(buffer + row * width + col);
```

### ⚠️ Golden Rules
1. **Always initialize** pointers (`nullptr` if no target yet)
2. **Always check** for `nullptr` before dereferencing
3. **Never return** address of a local variable
4. **Prefer `std::vector`** or smart pointers over raw pointers in production
5. **Use `const int*`** for read-only function parameters
