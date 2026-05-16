# 📝 Quiz: References

---

**Q1. What happens if you declare a reference but do not initialize it? (`int& ref;`)**
A) It points to memory address 0.
B) It stores garbage data.
C) It causes a Compilation Error.
D) It acts as a null reference.

<details><summary>✅ Answer</summary>
**C**. References MUST be initialized immediately when declared. There is no such thing as a "null reference" or uninitialized reference in valid C++.
</details>

---

**Q2. What is the difference between a Pointer and a Reference?**
A) Pointers can be reassigned; References cannot.
B) Pointers can be null; References cannot.
C) Pointers have their own memory address; References are just aliases.
D) All of the above.

<details><summary>✅ Answer</summary>
**D**. All of these are fundamental differences.
</details>

---

**Q3. Why is `const int&` used frequently in C++ function parameters?**
A) It allows the function to modify the variable safely.
B) It prevents the compiler from optimizing the code.
C) It avoids the performance overhead of copying an object while guaranteeing the object won't be modified.
D) It is required for thread safety.

<details><summary>✅ Answer</summary>
**C**. It gives you the speed of pointers (no copy) with the safety of immutability (const).
</details>

---

**Q4. In C++11, what does `&&` signify when used in a type declaration like `std::string&&`?**
A) A pointer to a reference
B) An Rvalue Reference
C) A logical AND operation
D) A double pointer

<details><summary>✅ Answer</summary>
**B**. It is an rvalue reference, which binds to temporary objects and enables Move Semantics (stealing resources instead of copying them).
</details>

---

**Q5. True or False: Calling `std::move(x)` actually moves the data.**
A) True
B) False

<details><summary>✅ Answer</summary>
**False**. `std::move` doesn't move anything! It simply performs a **type cast**, converting an lvalue into an rvalue reference. The actual moving is done by the Move Constructor or Move Assignment Operator of the receiving object.
</details>
