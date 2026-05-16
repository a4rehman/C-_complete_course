# 📘 Topic 03: Control Flow

### 1. Conditional Statements
Decision making in code.

- **If / Else**:
  ```cpp
  if (score >= 50) {
      cout << "Pass";
  } else {
      cout << "Fail";
  }
  ```
- **Switch**: Used for multiple fixed values.
  ```cpp
  switch(day) {
      case 1: cout << "Mon"; break;
      case 2: cout << "Tue"; break;
      default: cout << "Other";
  }
  ```

---

### 2. Loops (Repetition)
- **For Loop**: Best for a known number of iterations.
  ```cpp
  for (int i = 0; i < 5; i++) {
      cout << i;
  }
  ```
- **While Loop**: Runs while a condition is true.
  ```cpp
  while (battery > 0) {
      usePhone();
  }
  ```
- **Do-While**: Runs at least once.

### 3. Jump Statements
- `break`: Exits the loop immediately.
- `continue`: Skips the current iteration and goes to the next.
