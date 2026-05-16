# 📝 Quiz: Pointers

---

**Q1. What does the `&` operator do when placed before a variable name?**

A) Performs a bitwise AND  
B) Returns the memory address of the variable  
C) Creates a reference  
D) Dereferences a pointer  

<details><summary>✅ Answer</summary>

**B**. The unary `&` is the **address-of** operator. It returns the memory address where the variable is stored. Note: `&` has different meanings in different contexts — in a declaration like `int& ref = x`, it creates a reference.
</details>

---

**Q2. What is the output?**
```cpp
int x = 5;
int* p = &x;
*p = *p + 10;
std::cout << x;
```

A) 5  
B) 10  
C) 15  
D) Undefined Behavior  

<details><summary>✅ Answer</summary>

**C**. `*p` reads the value at `x` (5), adds 10, then writes 15 back to `x` through the pointer. `x` and `*p` refer to the same memory.
</details>

---

**Q3. What does `ptr++` do when `ptr` is an `int*`?**

A) Adds 1 byte to the address  
B) Adds `sizeof(int)` bytes (typically 4) to the address  
C) Increments the value pointed to by ptr  
D) Compilation error  

<details><summary>✅ Answer</summary>

**B**. Pointer arithmetic scales by the size of the pointed-to type. For `int*`, `ptr++` advances the pointer by `sizeof(int)` bytes (usually 4), not 1 byte.
</details>

---

**Q4. Which of the following correctly declares TWO pointer variables?**

A) `int* a, b;`  
B) `int *a, *b;`  
C) `int* a, int* b;`  
D) Both B and C  

<details><summary>✅ Answer</summary>

**B**. In `int* a, b;`, only `a` is a pointer — `b` is a plain `int`! The `*` binds to the variable name, not the type. The industry best practice is to declare one pointer per line.
</details>

---

**Q5. What is a "dangling pointer"?**

A) A pointer set to `nullptr`  
B) A pointer that points to memory that has been freed or gone out of scope  
C) A pointer that points to a const variable  
D) A pointer that was never initialized  

<details><summary>✅ Answer</summary>

**B**. A dangling pointer still holds an address, but the memory at that address is no longer valid (the variable was destroyed or the memory was `delete`d). Dereferencing it is Undefined Behavior.
</details>

---

**Q6. Why should you prefer `nullptr` over `NULL` in modern C++?**

A) `nullptr` is faster  
B) `nullptr` has its own type (`std::nullptr_t`) and avoids ambiguity with integer overloads  
C) `NULL` was removed in C++17  
D) They are identical  

<details><summary>✅ Answer</summary>

**B**. `NULL` is typically defined as `0`, which can match integer overloads. `nullptr` is a keyword with type `std::nullptr_t`, making it unambiguously a null pointer constant.
</details>

---

**Q7. What is the output?**
```cpp
int arr[] = {10, 20, 30};
int* p = arr;
std::cout << *(p + 2);
```

A) 10  
B) 20  
C) 30  
D) Memory address  

<details><summary>✅ Answer</summary>

**C**. `p + 2` moves the pointer forward by 2 elements (8 bytes for `int`), pointing to `arr[2]`. Dereferencing gives `30`.
</details>

---

**Q8. (Interview Level) What is the difference between `const int* p` and `int* const p`?**

A) They are identical  
B) `const int* p` = can't change the value, `int* const p` = can't change the pointer  
C) `const int* p` = can't change the pointer, `int* const p` = can't change the value  
D) Both prevent any modification  

<details><summary>✅ Answer</summary>

**B**. Read it right-to-left:
- `const int* p` → "p is a pointer to a const int" → can reseat the pointer, cannot modify value
- `int* const p` → "p is a const pointer to int" → cannot reseat the pointer, can modify value
</details>
