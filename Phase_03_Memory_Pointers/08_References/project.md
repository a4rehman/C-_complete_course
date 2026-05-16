# 🚀 Mini-Project: The Zero-Copy Data Parser

### 🎯 Objective
Learn the immense performance benefits of using references over copies by building a simple data parsing system.

---

### 📋 Requirements

1. **Setup:** Create a `struct UserData` with a `std::string name` and `std::string bio`.
2. Create a function `void processByValue(UserData user)` that takes the struct by value.
3. Create a function `void processByRef(const UserData& user)` that takes the struct by const reference.
4. Inside both functions, simply calculate and return the length of the bio.
5. In `main()`, create a `UserData` object with a massive string (e.g., a bio with 5 million characters: `std::string(5000000, 'A')`).
6. **Benchmark:** Use `<chrono>` to measure how long `processByValue` takes vs `processByRef`.

### 💻 Expected Outcome
You will see a massive difference. 
- `processByValue` forces the OS to allocate 5MB of new memory and copy 5 million characters over one by one.
- `processByRef` passes an 8-byte pointer under the hood. It takes 0.00001 seconds.

---

### 💡 Bonus Challenge: Move Semantics File Loader
Write a function `UserData loadUser()` that constructs the massive user inside the function and returns it by value. 
In `main()`, do: `UserData u = loadUser();`
Does it copy the 5MB string? (Hint: In C++11 and later, it **moves** it or uses Return Value Optimization (RVO), meaning 0 copies! Prove this by printing messages in custom copy/move constructors).
