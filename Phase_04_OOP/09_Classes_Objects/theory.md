# 📘 Topic 09: Classes & Objects

### What is a Class?
A class is a user-defined data type that acts as a blueprint for objects. It groups data and functions together.

### 1. Object
An instance of a class.

### 2. Access Modifiers
- `public`: Accessible from outside the class.
- `private`: Accessible only within the class (Encapsulation).
- `protected`: Accessible in the class and its children (Inheritance).

### 3. Constructors & Destructors
- **Constructor**: Special function called automatically when an object is created. Used for initialization.
- **Destructor**: Called when an object is destroyed. Used for cleanup.

---

### Example
```cpp
class Car {
public:
    Car() { cout << "Car created!"; }
    ~Car() { cout << "Car destroyed!"; }
};
```
