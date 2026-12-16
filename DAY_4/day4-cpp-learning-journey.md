# C++ Learning Journey — Day 4

**Book:** *Programming: Principles and Practice Using C++*, 3rd Edition — Bjarne Stroustrup  
**Chapter:** 2 — Objects, Types, and Values  
**Section covered:** §2.5 — Assignment and Initialization

---

## Today's goal

Understand the difference between:

- **Initialization:** giving an object its initial value when it is created.
- **Assignment:** changing the value of an object that already exists.

## 1. Initialization vs. assignment

Initialization:

```cpp
int age = 18;
```

This creates an integer variable named `age` and gives it its initial value, `18`.

Assignment:

```cpp
age = 19;
```

The variable already exists. This changes the value stored in it.

Example:

```cpp
#include <iostream>

int main()
{
    int x = 10;  // Initialization
    std::cout << x << '\\n';

    x = 20;      // Assignment
    std::cout << x << '\\n';

    return 0;
}
```

Output:

```text
10
20
```

You do not write `int` again when assigning a new value. The variable has already been declared.

## 2. Assignment copies a value

```cpp
int a = 10;
int b = 5;

a = b;
```

After the assignment:

```text
a = 5
b = 5
```

The current value of `b` is copied into `a`. The value of `b` is not changed, and the two variables remain independent.

## 3. Four ways to initialize an object

C++ supports several initialization forms:

| Style | Example |
|---|---|
| Copy initialization | `int x = 10;` |
| Direct initialization | `int x(10);` |
| List initialization | `int x{10};` |
| Copy-list initialization | `int x = {10};` |

For this simple integer, all four initialize `x` to `10`.

### Why braces are useful: narrowing conversions

Compare:

```cpp
int x = 3.14;  // Accepted: fractional part is discarded
int y{3.14};   // Error: narrowing conversion
```

The first declaration converts `3.14` to an integer, resulting in `3`. Braced initialization rejects this potentially lossy conversion.

**Good habit:** Prefer braces for many ordinary initializations because they help catch accidental narrowing.

## 4. What if a variable is not initialized?

Consider:

```cpp
int number;
```

This declares a local integer, but does not give it a known initial value. Do not assume it is zero.

Reading it before assigning a value is unsafe:

```cpp
int number;
std::cout << number;  // Do not do this
```

Instead, initialize it:

```cpp
int number{};  // Initializes the int to zero
```

Or:

```cpp
int number = 0;
```

A default-constructed `std::string` is different: it starts as an empty string.

```cpp
#include <string>

std::string name{};
```

## 5. Initialization and assignment with strings

```cpp
#include <iostream>
#include <string>

int main()
{
    std::string name{"Tushar"};  // Initialization
    std::cout << name << '\\n';

    name = "Learning C++";       // Assignment
    std::cout << name << '\\n';

    return 0;
}
```

Output:

```text
Tushar
Learning C++
```

First, `name` is created with the value `"Tushar"`. Later, assignment replaces its value with `"Learning C++"`.

## 6. Practical experiment: updating student information

Save as `day4.cpp`:

```cpp
#include <iostream>
#include <string>

int main()
{
    std::string student{"Alex"};
    int marks{75};

    std::cout << "Student: " << student << '\\n';
    std::cout << "Initial marks: " << marks << '\\n';

    // Update the existing objects
    marks = 88;
    student = "Sam";

    std::cout << "\\nAfter updating:\\n";
    std::cout << "Student: " << student << '\\n';
    std::cout << "Updated marks: " << marks << '\\n';

    return 0;
}
```

Compile and run on macOS:

```bash
clang++ -std=c++20 day4.cpp -o day4
./day4
```

Expected output:

```text
Student: Alex
Initial marks: 75

After updating:
Student: Sam
Updated marks: 88
```

Try changing the initial values and assigned values.

## 7. A common mistake: declaring the same variable twice

This is invalid in the same scope:

```cpp
int x{10};
int x{20};  // Error: x has already been declared
```

If you want to update the value, write:

```cpp
int x{10};  // Initialization
x = 20;     // Assignment
```

## 8. Day 4 exercises

Create a folder named `DAY_4` and solve each exercise in a separate `.cpp` file.

### Exercise 1 — Initialization styles

Declare four integer variables, each initialized using a different style:
- Copy initialization
- Direct initialization
- List initialization
- Copy-list initialization

Print all four values.

### Exercise 2 — Update a variable

Initialize `temperature` with `25`. Print it, change it to `30`, and print it again.

### Exercise 3 — Swap values

Create two integer variables:

```cpp
int a{10};
int b{20};
```

Exchange their values using a third temporary variable.

Expected result:

```text
a = 20
b = 10
```

### Exercise 4 — Find the problem

Explain what is wrong with this code and correct it:

```cpp
int age;
std::cout << age;
```

### Exercise 5 — Narrowing

Try these declarations separately:

```cpp
int a = 5.8;
int b{5.8};
```

What happens with each one? Why?

## 9. Quick knowledge check

Try answering without looking back:

1. What is initialization?
2. What does `x = 20;` do if `x` already exists?
3. Which initialization style catches narrowing conversions?
4. How can you safely initialize a local integer to zero?

### Answers

1. Giving an object its initial value when it is created.
2. Assigns `20` to the existing object `x`.
3. List initialization, such as `int x{3.14};`, rejects narrowing.
4. Use `int x{};` or `int x = 0;`.

## 10. Revision notes

| Concept | Meaning |
|---|---|
| Initialization | Gives an object its initial value |
| Assignment | Changes an existing object's value |
| `int x = 10;` | Copy initialization |
| `int x(10);` | Direct initialization |
| `int x{10};` | List initialization |
| `int x = {10};` | Copy-list initialization |
| `int x{};` | Initializes an integer to zero |
| `x = 20;` | Assigns a new value |
| Narrowing | A conversion that may lose information |

The key distinction:

```cpp
int x{10};  // Initialization
x = 20;     // Assignment
```

## 11. Suggested GitHub structure

```text
DAY_4/
├── examples/
│   ├── initialization.cpp
│   └── assignment.cpp
├── exercises/
│   ├── ex1.cpp
│   ├── ex2.cpp
│   ├── ex3.cpp
│   ├── ex4.cpp
│   └── ex5.cpp
└── notes.md
```

Suggested commit:

```bash
git add .
git commit -m "learn: understand C++ assignment and initialization"
git push
```

## Next session

Continue Chapter 2 with **§2.6 — Names**. Before moving on, finish the exercises and explain in your own words why `int x{10};` and `x = 20;` do different jobs.
