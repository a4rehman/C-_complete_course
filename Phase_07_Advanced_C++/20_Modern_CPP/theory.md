# 📘 Topic 20: Modern C++ (Smart Pointers)

### Why Smart Pointers?
In traditional C++, if you use `new`, you MUST use `delete` or you get a **Memory Leak**. Smart Pointers automate this.

### 1. `std::unique_ptr`
- Exclusive ownership.
- Automatically deletes the object when the pointer goes out of scope.
- Cannot be copied, only moved.

### 2. `std::shared_ptr`
- Multiple pointers can own the same object.
- Uses **Reference Counting**. When the last pointer is destroyed, the object is deleted.

### 3. `RAII` (Resource Acquisition Is Initialization)
A key C++ concept where resources (memory, file handles, locks) are tied to the lifetime of an object.

---

### Modern Features:
- `auto`: Automatic type deduction.
- `nullptr`: Modern way to represent a null pointer.
- `constexpr`: Constant expressions evaluated at compile time.
