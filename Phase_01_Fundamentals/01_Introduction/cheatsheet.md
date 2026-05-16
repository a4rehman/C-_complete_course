# 🚀 Cheatsheet: C++ Introduction

### 📌 Core Program Structure
```cpp
#include <iostream>

int main() {
    std::cout << "Hello\n";
    return 0; // Success
}
```

### ⚙️ Compilation Pipeline
1. **Preprocessor**: Expands `#include` and macros.
2. **Compiler**: Converts to Assembly language.
3. **Assembler**: Converts to Machine Code (Object file).
4. **Linker**: Connects libraries to create the final Executable.

### ⚠️ Best Practices
- **Always use `int main()`** (Never `void main()`).
- **Avoid `using namespace std;`** globally to prevent naming collisions.
- **Prefer `\n`** over `std::endl` for better performance (avoids unnecessary buffer flushing).
- **Every statement ends with a semicolon `;`**.

### 💻 Terminal Commands (GCC/Clang)
- **Compile:** `g++ practice.cpp -o practice.exe`
- **Run (Windows):** `.\practice.exe`
- **Run (Mac/Linux):** `./practice`
