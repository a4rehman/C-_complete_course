# 📘 Topic 14: Iterators & Lambdas

### 1. Iterators
Iterators act like pointers that help navigate through containers.
- `begin()`: Points to the first element.
- `end()`: Points to the position *after* the last element.

### 2. Lambda Expressions
Anonymous functions that can be defined inline.
```cpp
auto sum = [](int a, int b) { return a + b; };
cout << sum(5, 10);
```

### 3. Range-based Loops
Simplified syntax for iterating over containers.
```cpp
for (auto x : vec) { ... }
```
