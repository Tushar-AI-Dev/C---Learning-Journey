# C++ Learning Journey — Day 5

**Book:** *Programming: Principles and Practice Using C++*, 3rd Edition — Bjarne Stroustrup  
**Chapter:** 2 — Objects, Types, and Values  
**Section covered:** §2.6 — Names

---

## Today's goal

Learn what names (identifiers) are, the rules for creating valid names in C++, what keywords are, and how meaningful names improve readability.

## 1. What is a name in C++?

A name is an identifier used to refer to something in a program.

```cpp
int age = 18;
```

- `int` is a type name.
- `age` is the variable's name.
- `18` is its value.

Names are used for variables, functions, types, and other program elements.

## 2. Rules for naming variables

### Rule 1: Names can contain letters

```cpp
int age;
int marks;
int student;
```

These are valid.

### Rule 2: Names can contain digits, but cannot start with a digit

```cpp
int age1;       // Valid
int student2;   // Valid
int 2student;   // Invalid
```

### Rule 3: Underscores are allowed

```cpp
int student_age;
int total_marks;
int _value;
```

These spellings are valid identifiers, but names beginning with underscores have special restrictions in some contexts. As a beginner, avoid leading underscores.

### Rule 4: Spaces are not allowed

```cpp
int student age;  // Invalid
```

Use an underscore or another naming style instead:

```cpp
int student_age;  // Valid
```

### Rule 5: Names are case-sensitive

```cpp
int age = 18;
int Age = 20;
int AGE = 25;
```

These are three different identifiers in C++.

## 3. Keywords — names you cannot use

C++ has reserved words called **keywords**. They already have a special meaning in the language.

Examples:

| Keyword | Purpose |
|---|---|
| `int` | Integer type |
| `double` | Floating-point type |
| `if` | Conditional statement |
| `else` | Alternative branch |
| `while` | Loop |
| `return` | Return from a function |
| `class` | Define a class |
| `auto` | Type deduction |

You cannot use a keyword as your own variable name.

Invalid:

```cpp
int return = 10;
```

Valid:

```cpp
int return_value = 10;
```

`return_value` is a different identifier from the keyword `return`.

## 4. Good names vs. unclear names

This program compiles:

```cpp
int a = 18;
int b = 75;
int c = 88;
```

But it is difficult to tell what the variables represent.

This is clearer:

```cpp
int student_age = 18;
int first_test_marks = 75;
int final_test_marks = 88;
```

A good variable name communicates its purpose.

| Unclear name | More descriptive name |
|---|---|
| `x` | `student_age` |
| `n` | `number_of_students` |
| `a1` | `first_test_marks` |
| `v` | `velocity` |
| `t` | `elapsed_time` |

Short names are not always bad. For example, `i` is commonly used for a loop counter. Use descriptive names when the meaning is not obvious.

## 5. Common naming styles

### snake_case

```cpp
int student_age;
int total_marks;
```

Words are separated by underscores.

### camelCase

```cpp
int studentAge;
int totalMarks;
```

The first word starts lowercase; later words start uppercase.

### PascalCase

```cpp
int StudentAge;
int TotalMarks;
```

Every word starts with an uppercase letter.

### UPPER_SNAKE_CASE

```cpp
const int MAX_ATTEMPTS = 5;
```

Often used for constants in some codebases.

There is no single naming convention used by every C++ project. Consistency and following the existing project's style are important. In this learning journey, use `snake_case` for ordinary variables.

## 6. Names improve readability

### Version A — unclear names

```cpp
#include <iostream>

int main()
{
    double a = 10.5;
    double b = 20.5;
    double c = a + b;

    std::cout << c << '\\n';

    return 0;
}
```

### Version B — meaningful names

```cpp
#include <iostream>

int main()
{
    double physics_marks = 10.5;
    double maths_marks = 20.5;
    double total_marks = physics_marks + maths_marks;

    std::cout << "Total marks: " << total_marks << '\\n';

    return 0;
}
```

Both programs calculate the same result, but Version B communicates the purpose of each variable.

This matters more as programs grow from a few lines to hundreds or thousands of lines.

## 7. Practical experiment

Create a file named `day5_names.cpp`:

```cpp
#include <iostream>
#include <string>

int main()
{
    std::string student_name = "Alex";
    int student_age = 18;
    double physics_marks = 85.5;
    double maths_marks = 92.0;

    double total_marks = physics_marks + maths_marks;

    std::cout << "Student: " << student_name << '\\n';
    std::cout << "Age: " << student_age << '\\n';
    std::cout << "Physics: " << physics_marks << '\\n';
    std::cout << "Maths: " << maths_marks << '\\n';
    std::cout << "Total: " << total_marks << '\\n';

    return 0;
}
```

Compile and run on macOS:

```bash
clang++ -std=c++20 day5_names.cpp -o day5_names
./day5_names
```

Experiment:
1. Rename `student_name` to `name_of_student` everywhere it appears.
2. Change `physics_marks` to `physics_score` everywhere it appears.
3. Try changing only one occurrence of a variable name. Observe the compiler error.
4. Try using `int while = 5;` and observe why it is rejected.

When renaming a variable, update every place where that variable is used.

## 8. Day 5 exercises

Create a folder named `DAY_5` and solve each exercise in a separate `.cpp` file.

### Exercise 1 — Valid or invalid?

For each name, decide whether it is a valid C++ identifier:

```text
student
student_age
2marks
totalMarks
my marks
_age
return
number1
MAX_VALUE
```

For invalid names, explain why.

Note: `_age` is a valid identifier spelling in this local context, but leading underscores are best avoided because some forms are reserved.

### Exercise 2 — Fix the names

Correct these declarations:

```cpp
int 2students = 10;
int student age = 18;
int return = 5;
```

### Exercise 3 — Meaningful names

Rewrite this code using meaningful variable names:

```cpp
int a = 10;
int b = 20;
int c = a + b;
```

Imagine these values represent two subjects' marks and their total.

### Exercise 4 — Case sensitivity

What happens here?

```cpp
int age = 18;
int Age = 20;

std::cout << age << '\\n';
std::cout << Age << '\\n';
```

Explain why the outputs differ.

### Exercise 5 — Naming styles

Rewrite `total student marks` using:
- `snake_case`
- `camelCase`
- `PascalCase`
- `UPPER_SNAKE_CASE`

Remember: spaces are not part of a valid identifier.

## 9. Quick knowledge check

Try answering without looking back:

1. Are `age`, `Age`, and `AGE` the same identifier?
2. Can a variable name begin with a digit?
3. Can you use `while` as a variable name?
4. Why is `student_age` usually more informative than `x`?

### Answers

1. No. C++ identifiers are case-sensitive.
2. No.
3. No. `while` is a keyword.
4. It communicates what the variable represents, improving readability.

## 10. Revision notes

| Concept | Remember |
|---|---|
| Identifier | A name used to refer to a program element |
| Letters | Allowed in names |
| Digits | Allowed, but not as the first character |
| Underscore `_` | Allowed; avoid leading underscores as a beginner |
| Spaces | Not allowed |
| Case sensitivity | `age` and `Age` are different |
| Keywords | Reserved words cannot be used as identifiers |
| `snake_case` | `student_age` |
| `camelCase` | `studentAge` |
| `PascalCase` | `StudentAge` |
| `UPPER_SNAKE_CASE` | `MAX_ATTEMPTS` |

## 11. Suggested GitHub structure

```text
DAY_5/
├── examples/
│   └── meaningful_names.cpp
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
git commit -m "learn: understand C++ identifiers and naming"
git push
```

## Next session

Continue Chapter 2 with **§2.7 — Types and Objects**. Before moving on, make sure you can identify valid names, recognize keywords, and explain why descriptive names make code easier to understand.
