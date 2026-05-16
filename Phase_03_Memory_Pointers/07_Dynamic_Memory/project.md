# 🚀 Mini-Project: Build Your Own `std::vector`

### 🎯 Objective
Understand how dynamic memory works under the hood by building your own dynamically resizing array class called `MyVector`. 

---

### 📋 Requirements

Create a class `MyVector` that manages a dynamically allocated array of integers.

**Class Structure:**
1. **Private members:**
   - `int* data` (pointer to the heap array)
   - `int capacity` (total size allocated in memory)
   - `int size` (number of actual elements added)
2. **Public methods:**
   - Constructor: Initialize with capacity = 2, size = 0. Allocate `data`.
   - Destructor: `delete[] data` to prevent leaks.
   - `void push_back(int val)`: Adds to the end.
   - `int get(int index)`: Returns element at index.

**The Magic Trick (`push_back` logic):**
If `size == capacity`, you must **grow** the array:
1. Double the capacity (e.g., 2 -> 4).
2. Allocate a `new int[new_capacity]`.
3. Copy the old elements to the new array.
4. `delete[]` the old array.
5. Update `data` to point to the new array.

---

### 💻 Expected Usage

```cpp
int main() {
    MyVector vec;
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30); // Triggers a resize!
    
    for (int i = 0; i < 3; i++) {
        std::cout << vec.get(i) << " ";
    }
    // Output: 10 20 30
    // And NO MEMORY LEAKS when program ends!
}
```

---

### 💡 Bonus Challenges
1. Implement the **Rule of Three**: Write a custom Copy Constructor and Copy Assignment Operator so `MyVector v2 = v1;` works safely without double-freeing memory.
2. Upgrade it to a **Template Class** `<typename T>` so it can hold strings, floats, etc.
