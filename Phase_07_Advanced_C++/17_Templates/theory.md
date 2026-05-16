# 📘 Topic 17: Templates

Templates allow you to write generic functions or classes that work with any data type.

### 1. Function Templates
```cpp
template <typename T>
T add(T a, T b) {
    return a + b;
}
```

### 2. Class Templates
Useful for creating containers like your own generic `Stack` or `List`.
```cpp
template <class T>
class Box {
    T value;
};
```

---

### Why use Templates?
- **Code Reusability**: Write once, use for `int`, `float`, `string`, etc.
- **Type Safety**: The compiler checks types at compile-time.
