# 🏋️ Exercises: References & Move Semantics

---

### Exercise 1: Pass by Value vs. Reference

Modify the following code. The `updatePlayer` function should modify the player's health to 100, but currently, it doesn't work. Fix it using a reference.

```cpp
#include <iostream>
#include <string>

struct Player {
    std::string name;
    int health;
};

void updatePlayer(Player p) {  // FIX THIS LINE
    p.health = 100;
}

int main() {
    Player hero = {"Arthur", 50};
    updatePlayer(hero);
    std::cout << hero.health << "\n"; // Should print 100
}
```

<details>
<summary>🔑 Solution</summary>
Change the parameter to: `void updatePlayer(Player& p)`
By adding `&`, `p` becomes an alias to `hero`, rather than a copy.
</details>

---

### Exercise 2: `const` Correctness

Write a function `printMessage` that takes a `std::string` and prints it. 
It must be **fast** (no copying allowed), but it must also be **safe** (it cannot modify the string).

<details>
<summary>🔑 Solution</summary>

```cpp
void printMessage(const std::string& msg) {
    std::cout << msg << "\n";
}
```
Using `const std::string&` is the industry standard for passing read-only objects.
</details>

---

### Exercise 3: Move Semantics Tracing

What is the exact output of this program?

```cpp
#include <iostream>
#include <string>
#include <utility>

int main() {
    std::string a = "Hello";
    std::string b = "World";
    
    std::string c = std::move(a);
    b = c;
    
    std::cout << "a: " << a << "\n";
    std::cout << "b: " << b << "\n";
    std::cout << "c: " << c << "\n";
}
```

<details>
<summary>🔑 Solution</summary>

```
a: 
b: Hello
c: Hello
```
- `c = std::move(a);` -> `c` steals "Hello". `a` is now empty.
- `b = c;` -> Standard COPY assignment. `b` copies "Hello" from `c`. `c` remains "Hello".
</details>
