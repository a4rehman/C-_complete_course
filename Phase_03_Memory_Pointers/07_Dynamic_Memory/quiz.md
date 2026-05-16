# 📝 Quiz: Dynamic Memory & Smart Pointers

---

**Q1. When allocating an array dynamically via `new int[50]`, how MUST it be deallocated?**
A) `delete`
B) `delete[]`
C) `free()`
D) It is deallocated automatically

<details><summary>✅ Answer</summary>
**B**. You must use `delete[]` to match `new[]`. Using `delete` will only invoke the destructor of the first element and corrupt the heap allocator.
</details>

---

**Q2. Which smart pointer provides EXCLUSIVE ownership of a heap resource?**
A) `std::shared_ptr`
B) `std::weak_ptr`
C) `std::unique_ptr`
D) `std::auto_ptr`

<details><summary>✅ Answer</summary>
**C**. `std::unique_ptr` guarantees single, exclusive ownership. (`std::auto_ptr` is deprecated and removed from C++17).
</details>

---

**Q3. True or False: `std::unique_ptr` can be copied.**
A) True
B) False

<details><summary>✅ Answer</summary>
**False**. It cannot be copied (the copy constructor is deleted). It can only be **moved** using `std::move()`, which transfers ownership to the new pointer and sets the old one to `nullptr`.
</details>

---

**Q4. What is the primary use case for `std::weak_ptr`?**
A) To save memory when storing pointers
B) To act as a fallback if `unique_ptr` fails
C) To break circular references between `shared_ptr` objects
D) To point to stack variables

<details><summary>✅ Answer</summary>
**C**. `std::weak_ptr` observes a `shared_ptr` without increasing its reference count, preventing circular dependencies that cause memory leaks.
</details>

---

**Q5. Why is `std::make_unique` preferred over `new`?**
```cpp
auto p1 = std::unique_ptr<int>(new int(5)); // Okay, but...
auto p2 = std::make_unique<int>(5);         // Better!
```
A) It runs faster
B) It takes less memory
C) It is exception-safe and prevents leaks if another argument in a function call throws an exception
D) It works without `#include <memory>`

<details><summary>✅ Answer</summary>
**C**. `make_unique` ensures the allocation and the attachment to the smart pointer happen in a single, indivisible step, making it perfectly exception-safe.
</details>
