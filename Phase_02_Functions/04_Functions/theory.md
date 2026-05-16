# 📘 Topic 04: Functions

### What is a Function?
A function is a reusable block of code that performs a specific task. It helps in making the code modular and easier to read.

### 1. Function Syntax
```cpp
returnType functionName(parameters) {
    // Code to execute
    return value;
}
```

### 2. Parameters & Return Values
- **Parameters**: Values you pass into the function.
- **Return Type**: The type of data the function gives back (e.g., `int`, `void`).

### 3. Function Overloading
Multiple functions with the same name but different parameters.
```cpp
int add(int a, int b) { return a + b; }
double add(double a, double b) { return a + b; }
```

### 4. Recursion
A function calling itself. Essential for tasks like Factorials or Fibonacci sequences.
