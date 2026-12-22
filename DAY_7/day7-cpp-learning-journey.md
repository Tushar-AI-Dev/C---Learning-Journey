# C++ Learning Journey — Day 7

## Chapter 2 — §2.8: Type Safety

**Book:** *Programming: Principles and Practice Using C++*, 3rd Edition  


---

## 1. What is type safety?

A type tells C++ what kind of value an object can hold and which operations are appropriate for it.

```cpp
int age = 18;
double height = 1.75;
char grade = 'A';
std::string name = "Alex";
bool is_student = true;
```

A program is type-safe when it uses objects according to the rules of their types.

```cpp
int age = 18;
age = 21;       // Valid
age = "twenty"; // Invalid: a string literal cannot be assigned to an int
```

The compiler checks whether operations and assignments are compatible with the types involved. This catches many mistakes before the program runs.

## 2. Type checking in practice

```cpp
#include <iostream>
#include <string>

int main()
{
    int age = 18;
    double height = 1.75;
    std::string name = "Alex";

    std::cout << "Name: " << name << '\n';
    std::cout << "Age: " << age << '\n';
    std::cout << "Height: " << height << '\n';

    return 0;
}
```

Compile and run on your Mac:

```bash
clang++ -std=c++20 day7.cpp -o day7
./day7
```

Now change `int age = 18;` to `int age = "eighteen";` and compile again. The compiler reports an error because the initializer is incompatible with the declared type.

What happened?

1. `age` was declared as an `int`.
2. The program tried to initialize it with text.
3. The compiler checked the types.
4. It detected the incompatible initialization.
5. The compiler rejected the program.

## 3. Valid code can still lose information

```cpp
int number = 10;
number = 3.14;

std::cout << number << '\n';
```

This is accepted by C++. The `double` value is converted to `int`, and the fractional part is discarded. The output is `3`.

Compare it with:

```cpp
int number{3.14};
```

This is rejected because list initialization does not allow this narrowing conversion.

- `int number = 3.14;` allows a conversion that loses the fractional part.
- `int number{3.14};` rejects the narrowing conversion.

Type checking catches many problems, but it cannot guarantee that every accepted program matches the programmer's intention.

## 4. Type safety and user input

```cpp
#include <iostream>

int main()
{
    int age{};

    std::cout << "Enter your age: ";
    std::cin >> age;

    std::cout << "Age: " << age << '\n';

    return 0;
}
```

Entering `18` works. Entering `hello` cannot be read as an integer by this input operation, so the input stream enters a failed state.

Declaring a variable with the correct type does not guarantee that the user will enter valid data. Programs need input validation and error handling.

## 5. Experiments

### Experiment A — Correct types

```cpp
int marks = 90;
double percentage = 89.5;

std::cout << marks << '\n';
std::cout << percentage << '\n';
```

### Experiment B — Incompatible type

```cpp
int marks = "ninety";
```

Try compiling this statement in a complete program and observe the compiler error.

### Experiment C — Conversion

```cpp
double value = 9.75;
int result = value;

std::cout << result << '\n';
```

Predict the output before running it. The fractional part is discarded, so the output is `9`.

## 6. Exercises

### Exercise 1 — Identify the problem

Which line contains an invalid assignment?

```cpp
int age = 20;
double height = 1.75;
std::string name = "Alex";

age = 25;
height = 1.80;
name = "Sam";
age = "twenty";
```

### Exercise 2 — Predict the output

```cpp
double x = 7.85;
int y = x;

std::cout << y << '\n';
```

### Exercise 3 — Fix the code

Change the variable type so that the decimal value can be preserved.

```cpp
#include <iostream>

int main()
{
    int price = 99.5;
    std::cout << price << '\n';

    return 0;
}
```

### Exercise 4 — Think about it

Why is this invalid?

```cpp
int age = "18";
```

The characters look like a number, but `"18"` is a string literal, not an integer literal. Compare it with `int age = 18;`.

## 7. Checkpoint quiz

1. What does type safety mean?
   - A. Every variable must have the same type.
   - B. Objects are used according to their type rules.
   - C. Every variable must store a positive number.

2. What happens when you assign a string literal directly to an `int`?
   - A. The compiler reports an error.
   - B. It automatically becomes zero.
   - C. The variable changes into a string.

3. What is printed by `int x = 4.9; std::cout << x;`?
   - A. `4.9`
   - B. `5`
   - C. `4`

4. Does type safety guarantee that user input is valid?
   - A. Yes, always.
   - B. No.
   - C. Only for `int` variables.

5. Which initialization rejects a narrowing conversion from `3.14` to `int`?
   - A. `int x = 3.14;`
   - B. `int x(3.14);`
   - C. `int x{3.14};`

### Answer key

1. B
2. A
3. C
4. B
5. C

## 8. Revision notes

| Concept | Remember |
|---|---|
| Type safety | Use objects according to their types |
| Type checking | The compiler checks type compatibility |
| Type mismatch | Incompatible types can cause errors |
| Conversion | A value can sometimes be converted to another type |
| Narrowing | A conversion may lose information |
| Input validity | A variable's type does not guarantee valid user input |

### Main takeaway

C++ uses types to give meaning to values and to prevent many programming mistakes. Type safety helps us write more reliable programs, but we still need to think carefully about conversions and validate input.

## 9. GitHub learning journey

Suggested folder structure:

```text
C-Learning-Journey-/
└── DAY_7/
    ├── day7.cpp
    └── DAY_7_NOTES.md
```

Suggested commit message:

```text
Add Day 7 notes and type safety experiments
```

---

**Next lesson:** Continue to Chapter 2, §2.9 — Conversions.
