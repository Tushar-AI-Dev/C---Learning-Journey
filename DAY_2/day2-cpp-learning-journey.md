# C++ Learning Journey — Day 2
## Chapter 2: Objects, Types, and Values
### Sections covered: 2.1–2.3

**Book:** *Programming: Principles and Practice Using C++*, 3rd Edition — Bjarne Stroustrup

## 1. Input — §2.1

A program often needs information from the person running it. `std::cin` is the standard input stream, usually connected to the keyboard.

```cpp
#include <iostream>

int main()
{
    int age;
    std::cout << "Enter your age: ";
    std::cin >> age;

    std::cout << "Your age is " << age << '\\n';
    return 0;
}
```

- `std::cin` represents standard input.
- `>>` is the input/extraction operator.
- `age` is the destination object into which input is read.
- A prompt tells the user what information to enter.

## 2. Variables and objects — §2.2

An **object** is a region of memory that has a type. A named object is commonly called a **variable**.

```cpp
int age;
int year = 2026;
```

The first line defines an integer object. The second defines and initializes an integer object.

For text:

```cpp
#include <string>

std::string first_name = "Carlos";
```

`std::string` is the standard library type used for text.

### Literal text versus a variable

```cpp
std::cout << "first_name";
std::cout << first_name;
```

The first statement prints the literal text `first_name`. The second prints the value stored in the variable named `first_name`.

## 3. Types — §2.3

A type determines what kind of values an object can hold and what operations make sense for it.

| Type | Typical purpose | Example |
|---|---|---|
| `int` | Whole numbers | `int count = 12;` |
| `double` | Numbers with a fractional part | `double price = 12.5;` |
| `char` | A character | `char grade = 'A';` |
| `std::string` | Text | `std::string name = "Mira";` |
| `bool` | True/false values | `bool is_ready = true;` |

### Character versus string

```cpp
char letter = 'A';
std::string word = "A";
```

A character literal uses single quotes (`'A'`); a string literal uses double quotes (`"A"`). They have different types.

## 4. Reading multiple values

You can read more than one value in a single statement:

```cpp
std::string first_name;
int age = -1;

std::cout << "Enter your first name and age:\\n";
std::cin >> first_name >> age;
```

Input:

```text
Carlos 22
```

The string receives `Carlos`, and the integer receives `22`.

Order matters. If the input is `22 Carlos`, the first token is read into the string. Reading `Carlos` as an integer then fails, so `age` retains its initialized value in this example.

Also, `std::cin >> first_name` reads one whitespace-separated token, not a full name containing spaces.

## 5. Complete example

```cpp
#include <iostream>
#include <string>

int main()
{
    std::string first_name = "???";
    int age = -1;

    std::cout << "Enter your first name and age:\\n";
    std::cin >> first_name >> age;

    std::cout << "Hello, " << first_name;
    std::cout << " (age " << age << ")\\n";

    return 0;
}
```

## 6. Experiment: collect three pieces of information

Save as `day2.cpp`:

```cpp
#include <iostream>
#include <string>

int main()
{
    std::string name;
    int age = 0;
    std::string language;

    std::cout << "Enter your name: ";
    std::cin >> name;

    std::cout << "Enter your age: ";
    std::cin >> age;

    std::cout << "Enter your favourite programming language: ";
    std::cin >> language;

    std::cout << "\\n--- Your Information ---\\n";
    std::cout << "Name: " << name << '\\n';
    std::cout << "Age: " << age << '\\n';
    std::cout << "Language: " << language << '\\n';

    return 0;
}
```

Compile and run:

```bash
clang++ -std=c++20 day2.cpp -o day2
./day2
```

Try different inputs. Observe what happens if you enter a word where the program expects an integer.

## 7. Exercises

1. Ask for a name, age, and favourite programming language, then print them.
2. Define five variables using `int`, `double`, `char`, `std::string`, and `bool`. Give each a suitable initial value.
3. Ask for two integers and print them in reverse order.
4. Explain why this is valid:
   ```cpp
   std::string value = "123";
   ```
   but this is not:
   ```cpp
   int value = "123";
   ```

## 8. Day 2 checklist

- [ ] I understand what an object is.
- [ ] I understand how a variable is defined.
- [ ] I can explain the difference between `std::cin` and `std::cout`.
- [ ] I understand what `>>` does when reading input.
- [ ] I can distinguish `int`, `double`, `char`, `std::string`, and `bool`.
- [ ] I understand the difference between `'A'` and `"A"`.
- [ ] I know that `std::cin >>` reads whitespace-separated tokens.
- [ ] I have compiled and run the experiment.
- [ ] I have attempted the exercises.

## 9. Revision notes

- An object is a region of memory with a type.
- A named object is commonly called a variable.
- A type determines what values and operations are appropriate.
- `std::cin` reads input; `>>` extracts input into an object.
- `std::cout` prints output; `<<` sends output to a stream.
- `int` is for whole numbers; `double` is for floating-point numbers.
- `char` uses character literals such as `'A'`.
- `std::string` stores text such as `"Hello"`.
- `bool` represents `true` or `false`.
- `std::cin >> some_string` reads one whitespace-separated token.

## GitHub progress

Suggested folder:

```text
chapter-02-objects-types-values/
├── examples/
│   └── day2.cpp
├── exercises/
└── notes.md
```

Suggested commit messages:

```bash
git add .
git commit -m "learn: practice objects types and input"
git commit -m "practice: complete chapter 2 sections 2.1 to 2.3"
```

## Next lesson

Continue Chapter 2 in book order with **§2.4 Operations and operators**. Review today's code and attempt the exercises before moving ahead.
