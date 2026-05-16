# 📘 Topic 18: Exception Handling

Exceptions provide a way to react to runtime errors by transferring control to special functions called handlers.

### 1. `try` block
Code that might throw an exception is placed here.

### 2. `throw` expression
When an error occurs, an exception is thrown.

### 3. `catch` block
Used to handle the exception.

```cpp
try {
    if (divisor == 0) throw "Division by zero!";
} catch (const char* msg) {
    cout << msg;
}
```
---
### Standard Exceptions
C++ provides `std::exception` and its children like `std::runtime_error`, `std::out_of_range`, etc.
