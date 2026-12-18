# Day 6 — Chapter 2: Types and Objects

Today we'll continue in the exact book sequence with **§2.7 — Types and Objects** from *Programming: Principles and Practice Using C++*, 3rd Edition.

The goal is to understand what a type really means, what an object is, and how C++ uses types to decide what values an object can hold and what operations can be performed on it.

We'll follow the same structure as previous days:

1. Step-by-step explanation.
2. Small C++ examples you can run on your Mac.
3. Experiments to understand the concepts.
4. Exercises and a short quiz.
5. Revision notes at the end.

---

## 1. First, what is a type?

So far, you've used types like `int`, `double`, `char`, `std::string`, and `bool`.

Consider:

```cpp
int age = 18;
double height = 1.75;
char grade = 'A';
std::string name = "Alex";
bool is_student = true;
```

Here, each variable has a different type.

A **type tells C++ what kind of value an object can hold and what operations make sense for it.**

For example:

| Type          | Example value | Common use        |
| ------------- | ------------- | ----------------- |
| `int`         | `18`          | Whole numbers     |
| `double`      | `1.75`        | Decimal numbers   |
| `char`        | `'A'`         | Single characters |
| `bool`        | `true`        | True/false values |
| `std::string` | `"Alex"`      | Text              |

### Why do we need types?

Imagine writing:

```cpp
int age = 18;
```

C++ now knows that `age` is an integer. It can use integer operations on it, such as addition, subtraction, and multiplication.

But `age` is not intended to store a name or a sentence. Types give meaning to the data your program works with.

---

## 2. What exactly is an object?

This is the most important concept today.

In C++, an **object is a region of storage that has a type and holds a value** (in the ordinary examples we're studying).

Let's understand that through code:

```cpp
int age = 18;
```

Break it down:

- `int` — the type.
- `age` — the name of the object.
- `18` — the value stored in the object.

**Think of an object as a labelled storage box:**

| Object Name | Type  | Stored Value |
| :---------: | :---: | :----------: |
|   **age**   | `int` |    **18**    |

*Conceptual illustration — an object has a type and a value.*

When you write:

```cpp
age = 21;
```

You change the value stored in the same object. You don't create a new object.

```cpp
int age = 18;  // Create an object
age = 21;      // Change its value
age = 25;      // Change it again
```

> **Remember:** An object is not the same thing as its value. The value can change while the object remains the same.

---

## 3. Objects can have different types

Let's create several objects:

```cpp
#include <iostream>
#include <string>

int main()
{
    int age = 18;
    double percentage = 85.5;
    char grade = 'A';
    bool passed = true;
    std::string name = "Alex";

    std::cout << name << '\n';
    std::cout << age << '\n';
    std::cout << percentage << '\n';
    std::cout << grade << '\n';
    std::cout << passed << '\n';

    return 0;
}
```

Notice something interesting: all five are objects, but they have different types. Their types determine how C++ interprets their values.

For example:

```cpp
int number = 10;
double decimal = 10.5;
```

Both store numeric values, but they are not the same type.

---

## 4. A type determines which operations are available

Look at these examples:

```cpp
int a = 10;
int b = 5;

std::cout << a + b << '\n';
```

**Output:**

```text
15
```

Now look at strings:

```cpp
std::string first = "Hello";
std::string second = "World";

std::cout << first + second << '\n';
```

**Output:**

```text
HelloWorld
```

The `+` operator works differently depending on the types involved:

- With integers, `+` performs addition.
- With strings, `+` joins the text together (concatenation).

This is one reason types matter: they influence what an operation means.

---

## 5. How much storage does an object use?

An object occupies storage while it exists. Different types can require different amounts of storage.

C++ provides the `sizeof` operator to find the size of a type or object in bytes.

Try this:

```cpp
#include <iostream>

int main()
{
    int age = 18;
    double height = 1.75;
    char grade = 'A';
    bool passed = true;

    std::cout << "int: " << sizeof(age) << " bytes\n";
    std::cout << "double: " << sizeof(height) << " bytes\n";
    std::cout << "char: " << sizeof(grade) << " bytes\n";
    std::cout << "bool: " << sizeof(passed) << " bytes\n";

    return 0;
}
```

On many common systems, you'll see:

| Type     | Common size |
| -------- | ----------- |
| `int`    | 4 bytes     |
| `double` | 8 bytes     |
| `char`   | 1 byte      |
| `bool`   | 1 byte      |

> **Important:** These are common results, not universal guarantees for every C++ implementation. `sizeof` reports the actual size on your system.

### Why should you care?

Because storage matters when programs work with large amounts of data, arrays, images, and machine-learning models. For example, storing millions of numbers can make the difference between a program using a manageable amount of memory and using much more than necessary.

---

## 6. Experiment: Compare object sizes on your Mac

Create a file called `day6.cpp`:

```cpp
#include <iostream>
#include <string>

int main()
{
    int number = 100;
    double decimal = 25.5;
    char letter = 'C';
    bool status = true;
    std::string text = "C++";

    std::cout << "Integer: " << sizeof(number) << '\n';
    std::cout << "Double: " << sizeof(decimal) << '\n';
    std::cout << "Character: " << sizeof(letter) << '\n';
    std::cout << "Boolean: " << sizeof(status) << '\n';
    std::cout << "String object: " << sizeof(text) << '\n';

    return 0;
}
```

Compile and run:

```bash
clang++ -std=c++20 day6.cpp -o day6
./day6
```

**Observe:** The size of `std::string` is not necessarily the length of the text it contains. `sizeof(text)` measures the string object itself, not all the storage it may use for its characters.

That distinction is useful when you eventually study memory management and data structures.

---

## 7. Practice exercises

Try these yourself before looking at the answers.

### Exercise 1 — Identify the parts
For each declaration, identify the type, object name, and initial value.

```cpp
int marks = 90;
double temperature = 36.5;
char section = 'B';
bool is_active = false;
```

### Exercise 2 — Create objects
Create a program containing these objects:

- `student_name` — string
- `student_age` — integer
- `percentage` — double
- `grade` — character
- `is_passed` — boolean

Print all five values.

### Exercise 3 — Experiment with `sizeof`
Print the size of each object from Exercise 2.

Does the size of the string object change when you assign it a longer name? Test it.

### Exercise 4 — Understand operations
What will this program print?

```cpp
#include <iostream>
#include <string>

int main()
{
    int a = 10;
    int b = 20;

    std::string x = "10";
    std::string y = "20";

    std::cout << a + b << '\n';
    std::cout << x + y << '\n';

    return 0;
}
```

Explain why the results are different.

---

## 8. Quick quiz (Day 6 Checkpoint)

**1. What does a type tell C++?**
- [ ] Only the object's name
- [x] What kind of value it can hold and what operations apply
- [ ] The number of lines in a program

> **Explanation:** A type determines how C++ interprets values and which operations are meaningful.

**2. In `int age = 18;`, what is `age`?**
- [ ] A value
- [ ] A type
- [x] An object name

> **Explanation:** `age` is the name of the object; `int` is its type and `18` is its initial value.

**3. What does `sizeof(age)` measure?**
- [ ] The value of `age`
- [x] The size of the object in bytes
- [ ] The number of digits in `age`

> **Explanation:** `sizeof` reports the size in bytes of the type of the object.

**4. What happens in `age = 21;` after `int age = 18;`?**
- [ ] A new object is always created
- [x] The existing object's value changes
- [ ] The type becomes `double`

> **Explanation:** Assignment changes the value of the existing object.

**5. What does `"10" + "20"` mean when the operands are `std::string` objects?**
- [ ] Numeric addition
- [x] String concatenation
- [ ] Division

> **Explanation:** For `std::string`, `+` joins the two strings, producing `1020` as text.

---

## 9. Day 6 revision notes

| Concept                   | Remember                                                     |
| ------------------------- | ------------------------------------------------------------ |
| Type                      | Defines the kind of value and applicable operations          |
| Object                    | A region of storage with a type and value                    |
| Object name               | The identifier used to refer to an object                    |
| Value                     | The data held by an object                                   |
| Assignment                | Changes an object's value                                    |
| `sizeof`                  | Reports an object's or type's size in bytes                  |
| Type-dependent operations | The same operator can behave differently for different types |

**Today's central idea:** A C++ program works with objects. Each object has a type, and that type determines how its value is interpreted and which operations can be applied.