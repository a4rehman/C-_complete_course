# 🚀 Cheatsheet: References & Move Semantics

### 📌 Lvalue References (`&`)
An alias to an existing, named variable.
```cpp
int x = 10;
int& ref = x;       // ref IS x. Modifying ref modifies x.
const int& cref = x; // Read-only alias to x.
```

### 📌 Function Parameters (The Industry Standard)
| Type to Pass | How to Pass | Example | Why? |
|---|---|---|---|
| Primitive (`int`, `float`) | By Value | `void f(int x)` | Cheap to copy |
| Object (Read-Only) | Const Ref | `void f(const std::string& s)` | No copy, safe |
| Object (To Modify) | Ref | `void f(std::string& s)` | No copy, mutable |

### 📌 Lvalues vs Rvalues
- **Lvalue**: Has a name, address in memory. (e.g., `x`, `myString`)
- **Rvalue**: Temporary, no name. (e.g., `5`, `"Hello"`, `x + y`)

### 📌 Rvalue References (`&&`) & `std::move`
Used to **steal** data from temporaries instead of copying it.
```cpp
std::string a = "Huge String";
std::string b = a;            // COPY (Slow)
std::string c = std::move(a); // MOVE (Fast). 'a' is now empty.
```
*Note: `std::move` just casts to `&&`. The actual moving happens in the object's constructor/assignment.*

### ⚠️ Golden Rules
1. **References cannot be null.**
2. **References cannot be reseated** (changed to point to something else).
3. **NEVER return a reference to a local variable.** It results in a dangling reference.
```cpp
// ❌ FATAL ERROR
int& badFunc() {
    int x = 10;
    return x; // Memory is destroyed when function ends!
}
```
