# 📘 Topic 01: Introduction to C++ (Modern Edition)

Welcome to the start of your complete C++ mastery journey! Let's build a rock-solid foundation. C++ is one of the most powerful, high-performance languages used in Game Engines (Unreal), Browsers (Chrome), OS kernels, and High-Frequency Trading.

## 🧠 1. The Modern "Hello World"

Here is how a professional software engineer writes a basic C++ program today.

```cpp
#include <iostream>

int main() {
    std::cout << "Initialization Sequence Started...\n";
    return 0;
}
```

### 🔍 Code Breakdown & Modern C++ Practices
- `#include <iostream>`: The Preprocessor Directive. It literally copies the standard input/output library code into your file before compiling.
- `int main()`: The OS Entry Point. 
- `std::cout`: Standard Character Output. `std::` is a **namespace** (think of it like a folder name to prevent naming collisions).
- `\n`: The newline character.

> **⚡ Optimization Note: `\n` vs `std::endl`**
> In older tutorials, you will see `std::cout << "Hi" << std::endl;`. In modern C++, **prefer `\n`**. 
> `std::endl` not only adds a newline but also *flushes the output buffer*. Flushing too often causes massive performance bottlenecks in large applications!

## ⚙️ 2. The Compilation Pipeline (Under the Hood)

C++ is a **compiled** language. It doesn't run directly; it gets transformed into machine code. Understanding this pipeline is crucial for debugging.

```ascii
[ Source Code (.cpp) ] 
       |
       v  (1. Preprocessor - handles # directives)
[ Expanded Code (.ii) ]
       |
       v  (2. Compiler - syntax check & optimization)
[ Assembly Code (.s) ]
       |
       v  (3. Assembler - converts to binary)
[ Object File (.obj / .o) ]
       |
       v  (4. Linker - connects libraries and multiple files)
[ Executable (.exe / .out) ]
```

### 🐛 Debugging Tip: The Linker Error
If you see an error like `undefined reference to main`, your code *compiled* fine, but the **Linker** failed. The linker is saying: "I have the pieces, but I can't find the `main` entry point to stitch them together!"

## 🏗️ 3. Memory & The Stack (Preview)

Even a simple program uses memory. When `int main()` runs, the OS gives it a temporary workspace called **The Stack**.

```ascii
+-----------------------+  <-- High Memory Address
|                       |
|   [ return 0; ]       |  <-- Program exits, stack is cleared
|                       |
|   [ std::cout ... ]   |  <-- Executes instruction
|                       |
|   [ int main() ]      |  <-- Frame pushed onto Stack
+-----------------------+  <-- Low Memory Address
```

## 🚨 Interview Traps & Edge Cases
1. **`void main()` vs `int main()`**: 
   - *Trap*: Some old compilers (like Turbo C++) allowed `void main()`. 
   - *Reality*: The C++ standard *requires* `int main()`. Using `void main()` in an interview is an instant red flag. It shows outdated knowledge.
2. **`using namespace std;`**:
   - *Trap*: "It saves time typing!"
   - *Reality*: Never put this in global scope, especially in header files. It causes "namespace pollution", where variable names clash. Industry standard is to type `std::cout`.
