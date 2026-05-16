# 📘 Topic 11: Advanced OOP

### 1. Virtual Functions & Abstract Classes
- `virtual`: Allows a function to be overridden in derived classes.
- `pure virtual` (`= 0`): Makes a class **Abstract**. You cannot create objects of this class.

### 2. Friend Functions
A function defined outside a class that has access to its private members.
```cpp
friend void showData(MyClass obj);
```

### 3. Static Members
Variables or functions that belong to the **Class**, not to any specific object. Shared across all instances.

### 4. Multiple Inheritance
A class inheriting from more than one parent.
```cpp
class Child : public ParentA, public ParentB {};
```
