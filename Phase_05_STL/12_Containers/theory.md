# 📘 Topic 12: STL Containers

### What is STL?
The Standard Template Library (STL) is a collection of powerful, template-based classes for common data structures and algorithms.

### 1. Vector (Dynamic Array)
The most common container. Grows automatically.
```cpp
vector<int> v = {1, 2, 3};
v.push_back(4);
```

### 2. Map (Key-Value pairs)
Stores data as pairs (e.g., ID -> Name).
```cpp
map<int, string> users;
users[101] = "Alice";
```

### 3. Set (Unique Elements)
Automatically keeps elements sorted and unique.

### 4. Stack & Queue
- **Stack**: Last-In-First-Out (LIFO).
- **Queue**: First-In-First-Out (FIFO).
