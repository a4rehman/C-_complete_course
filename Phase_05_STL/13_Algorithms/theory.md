# 📘 Topic 13: STL Algorithms

STL provides a set of pre-built functions for searching, sorting, and manipulating data.

### 1. `sort()`
Sorts a container (usually vector) in ascending or descending order.
```cpp
sort(v.begin(), v.end());
```

### 2. `find()`
Searches for an element.
```cpp
auto it = find(v.begin(), v.end(), 10);
```

### 3. `binary_search()`
Checks if an element exists in a **sorted** container. Returns true/false.

### 4. `reverse()`
Reverses the elements in a range.
