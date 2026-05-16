# 📝 Quiz: C++ Fundamentals

**1. Which step of the compilation pipeline is responsible for merging external libraries (like iostream) with your compiled code?**
A) Preprocessor
B) Compiler
C) Linker
D) Assembler
*Explanation*: **C**. The Linker connects the generated object files and external libraries into a final executable.

**2. Why is `std::endl` considered a potential performance bottleneck in large loops compared to `\n`?**
A) It takes up more memory.
B) It flushes the output buffer to the OS immediately.
C) It requires an extra `#include`.
D) It is not cross-platform.
*Explanation*: **B**. Flushing the buffer frequently requires costly system calls to the operating system.

**3. What is the standard return type for the `main` function in C++?**
A) void
B) int
C) string
D) Depends on the compiler
*Explanation*: **B**. The C++ standard mandates `int main()`.

**4. True or False: Writing `using namespace std;` at the top of every file is a standard industry best practice.**
A) True
B) False
*Explanation*: **False**. It causes namespace pollution, leading to naming conflicts in large codebases.
