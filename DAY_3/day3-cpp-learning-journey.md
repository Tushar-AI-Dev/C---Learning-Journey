# C++ Learning Journey — Day 3

**Book:** *Programming: Principles and Practice Using C++*, 3rd Edition — Bjarne Stroustrup  
**Chapter:** 2 — Objects, Types, and Values  
**Section covered:** §2.4 — Operations and Operators

---

## Today's goal

Understand how C++ performs calculations, combines strings, compares values, and uses a mathematical function such as `sqrt()`.

The central idea:

> Variables store values, and operators let us do things with those values.

## 1. What is an operator?

An operator is a symbol that tells C++ to perform an operation.

You have already seen these stream operators:

```cpp
std::cout << "Hello";
std::cin >> age;
```

- `<<` sends data to an output stream.
- `>>` extracts data from an input stream.

## 2. Arithmetic operators

Consider:

```cpp
int a = 10;
int b = 3;
```

| Operator | Meaning | Example | Result |
|---|---|---|---:|
| `+` | Addition | `a + b` | 13 |
| `-` | Subtraction | `a - b` | 7 |
| `*` | Multiplication | `a * b` | 30 |
| `/` | Division | `a / b` | 3 |
| `%` | Remainder | `a % b` | 1 |

### Integer division

```cpp
int a = 10;
int b = 3;

std::cout << a / b;
```

Output:

```text
3
```

Both operands are integers, so C++ performs integer division. The fractional part is discarded.

Compare this with floating-point division:

```cpp
double a = 10.0;
double b = 3.0;

std::cout << a / b;
```

This produces approximately:

```text
3.33333
```

**Remember:** The types of the operands affect the operation and its result.

### The remainder operator `%`

```cpp
int a = 10;
int b = 3;

std::cout << a % b;
```

Output:

```text
1
```

Because:

\[
10 = 3 \times 3 + 1
\]

The remainder is `1`. The `%` operator is useful for checking divisibility and working with repeating patterns.

## 3. First calculator program

Save this as `day3_calculator.cpp`:

```cpp
#include <iostream>

int main()
{
    int a = 10;
    int b = 3;

    std::cout << "Addition: " << a + b << '\\n';
    std::cout << "Subtraction: " << a - b << '\\n';
    std::cout << "Multiplication: " << a * b << '\\n';
    std::cout << "Division: " << a / b << '\\n';
    std::cout << "Remainder: " << a % b << '\\n';

    return 0;
}
```

Compile and run on macOS:

```bash
clang++ -std=c++20 day3_calculator.cpp -o day3
./day3
```

Expected output:

```text
Addition: 13
Subtraction: 7
Multiplication: 30
Division: 3
Remainder: 1
```

Experiment by changing `a` and `b`, then observe how the results change.

## 4. Operators depend on data types

The same operator can behave differently depending on the types involved.

### Addition with integers

```cpp
int age = 20;
int next_age = age + 2;
```

Here, `+` performs numerical addition.

### Addition with strings: concatenation

```cpp
#include <iostream>
#include <string>

int main()
{
    std::string first = "Hello";
    std::string second = "World";

    std::string result = first + second;

    std::cout << result << '\\n';
    return 0;
}
```

Output:

```text
HelloWorld
```

To add a space:

```cpp
std::string result = first + " " + second;
```

Output:

```text
Hello World
```

This is called **concatenation**: joining strings together.

Subtraction is not defined for strings:

```cpp
std::string name = "Tushar";
std::string result = name - "Hello"; // Invalid
```

The compiler checks whether an operation is valid for the types being used.

## 5. Comparison operators

C++ can compare values.

| Operator | Meaning |
|---|---|
| `==` | Equal to |
| `!=` | Not equal to |
| `>` | Greater than |
| `<` | Less than |
| `>=` | Greater than or equal to |
| `<=` | Less than or equal to |

Example:

```cpp
int a = 10;
int b = 5;

std::cout << (a > b);
```

Output:

```text
1
```

A comparison produces a Boolean value: `true` or `false`. By default, printing a Boolean this way displays `1` for `true` and `0` for `false`.

### Important: `=` versus `==`

Assignment:

```cpp
int age = 20;
```

The `=` operator assigns a value to a variable.

Comparison:

```cpp
age == 20
```

The `==` operator checks whether the value is equal to 20.

They have different purposes.

## 6. A mathematical function: `sqrt()`

Not every mathematical operation has its own operator. For square root, C++ provides the `sqrt()` function in the `<cmath>` library.

```cpp
#include <iostream>
#include <cmath>

int main()
{
    double n = 25;

    std::cout << sqrt(n) << '\\n';

    return 0;
}
```

Output:

```text
5
```

Because:

\[
\sqrt{25} = 5
\]

For now, understand how to include `<cmath>` and call `sqrt()`. Functions will be studied in more detail later.

## 7. Combined experiment

Save this as `day3_math_experiment.cpp`:

```cpp
#include <iostream>
#include <cmath>

int main()
{
    double n = 0;

    std::cout << "Enter a number: ";
    std::cin >> n;

    std::cout << "Number: " << n << '\\n';
    std::cout << "Number + 1: " << n + 1 << '\\n';
    std::cout << "Three times number: " << 3 * n << '\\n';
    std::cout << "Number squared: " << n * n << '\\n';
    std::cout << "Half of number: " << n / 2 << '\\n';
    std::cout << "Square root: " << sqrt(n) << '\\n';

    return 0;
}
```

Compile and run:

```bash
clang++ -std=c++20 day3_math_experiment.cpp -o day3_math_experiment
./day3_math_experiment
```

For input `25`, the output should be:

```text
Enter a number: 25
Number: 25
Number + 1: 26
Three times number: 75
Number squared: 625
Half of number: 12.5
Square root: 5
```

Note: `sqrt()` expects a non-negative input for a real-valued result. Try a negative input only as an experiment in observing program behaviour; handling invalid input is a topic to revisit later.

## 8. Day 3 exercises:

Create a `DAY_3` folder and solve each exercise in a separate `.cpp` file.

### Exercise 1 — Basic calculator

Ask the user for two integers. Print their:
- Sum
- Difference
- Product
- Quotient
- Remainder

### Exercise 2 — Integer vs. double

Write a program that calculates `5 / 2` twice:
- Once using `int`.
- Once using `double`.

Explain why the answers differ.

### Exercise 3 — String concatenation

Ask for your first and second names. Combine them into one string with a space between them.

### Exercise 4 — Comparison

Ask for two integers and print whether:
- The first number is greater.
- Both numbers are equal.
- The first number is smaller.

### Exercise 5 — Mathematical operations

Ask for a floating-point number and print:
- Its square.
- Its cube.
- Its square root.

## 9. Quick knowledge check

Try answering without looking back:

1. What is the result of `17 % 5`?
2. What is the result of `7 / 2` when both operands are `int`?
3. Which operator checks equality?
4. What does `+` do with two `std::string` values?

### Answers

1. `2` — because `17 = 5 × 3 + 2`.
2. `3` — integer division discards the fractional part.
3. `==` — `=` is assignment.
4. It joins the strings; this is concatenation.

## 10. Revision sheet

| Concept | Remember |
|---|---|
| `+`, `-`, `*`, `/` | Arithmetic operators |
| `%` | Remainder |
| `==` | Equality comparison |
| `=` | Assignment |
| `+` with strings | Concatenation |
| `sqrt()` | Square-root function |
| `int / int` | Integer division |
| `double / double` | Floating-point division |

## 11. Suggested GitHub structure

```text
DAY_3/
├── examples/
│   ├── calculator.cpp
│   └── mathematical_operations.cpp
├── exercises/
│   ├── ex1.cpp
│   ├── ex2.cpp
│   ├── ex3.cpp
│   ├── ex4.cpp
│   └── ex5.cpp
└── notes.md
```

Suggested commit messages:

```bash
git add .
git commit -m "learn: practice C++ operators and expressions"
git push
```

## Next session

Continue Chapter 2 with **§2.5 — Assignment and Initialization**. Before moving on, finish the exercises and review the difference between assignment (`=`) and comparison (`==`).
