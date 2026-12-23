# Day 8 — C++ Learning Journey
## Chapter 2, Section 2.9: Conversions

**Book:** *Programming: Principles and Practice Using C++*, 3rd Edition  

---

## 1. What is a type conversion?

A type conversion changes a value from one type to another.

```cpp
int number = 100;
double decimal = number;
```

Here, the integer value `100` is converted to a `double` value, `100.0`.

## 2. Widening conversions

A widening conversion changes a value to a type that can generally represent a wider range or more detail.

```cpp
int number = 100;
double decimal = number;

std::cout << decimal << '\n'; // 100
```

For ordinary values such as this one, the conversion preserves the value exactly.

## 3. Narrowing conversions

A narrowing conversion may lose information because the destination type cannot represent all the information in the original value.

```cpp
double price = 99.75;
int whole_price = price;

std::cout << whole_price << '\n'; // 99
```

The fractional part is discarded. This does **not** round to the nearest integer.

```cpp
double a = 99.25;
int first = a;       // 99

double b = -99.75;
int second = b;      // -99
```

Conversion from floating-point to integer truncates toward zero.

## 4. Implicit conversions

An implicit conversion happens automatically, without you writing a conversion operation.

```cpp
int number = 10;
double decimal = number; // int is converted to double
```

Implicit conversions are convenient, but be careful when they may lose information.

## 5. Mixed arithmetic

When an arithmetic expression combines different numeric types, C++ applies conversion rules so the operands can be used together.

```cpp
int a = 10;
double b = 2.5;

double result = a + b;

std::cout << result << '\n'; // 12.5
```

Here, `a` is converted to `double` before addition. The calculation is effectively `10.0 + 2.5`.

## 6. Character promotion

A `char` can be converted to an `int`.

```cpp
char letter = 'A';
int character_number = letter;

std::cout << character_number << '\n';
```

On an ASCII-compatible system, this prints `65`. The numeric value depends on the character encoding; C++ does not require every system to use ASCII.

A character can also be promoted during arithmetic:

```cpp
char letter = 'x';
int result = letter + 1000;
```

## 7. Connection to Day 4: initialization and narrowing

Compare:

```cpp
int x = 3.14;  // accepted; fractional part is discarded
int y{3.14};   // rejected: narrowing conversion
```

Braced initialization catches certain narrowing conversions at compile time.

---

## 8. Mac experiment — `day8.cpp`

Create a file named `day8.cpp`:

```cpp
#include <iostream>

int main()
{
    // Widening conversion
    int number = 100;
    double decimal = number;

    std::cout << "Widening: " << decimal << '\n';

    // Narrowing conversion
    double price = 99.75;
    int whole_price = price;

    std::cout << "Narrowing: " << whole_price << '\n';

    // Character conversion
    char letter = 'A';
    int character_number = letter;

    std::cout << "Character value: "
              << character_number << '\n';

    // Mixed arithmetic
    int a = 10;
    double b = 2.5;
    double result = a + b;

    std::cout << "Mixed result: " << result << '\n';

    return 0;
}
```

### Compile and run on your Mac

```bash
clang++ -std=c++20 day8.cpp -o day8
./day8
```

### Expected output on an ASCII-compatible system

```text
Widening: 100
Narrowing: 99
Character value: 65
Mixed result: 12.5
```

### Experiment with different values

1. Change `price` from `99.75` to `99.25`. What integer do you get?
2. Change it to `-99.75`. Notice that conversion to `int` truncates toward zero.
3. Change `letter` from `'A'` to `'B'`. On an ASCII-compatible system, its numeric value is `66`.
4. Change `a` to `15` and `b` to `4.5`. The result should be `19.5`.

---

## 9. Exercises

Try these yourself before checking your answers.

### Exercise 1 — Classify the conversion

For each conversion, say whether it is generally widening or narrowing:

- `int` to `double`
- `double` to `int`

### Exercise 2 — Predict the output

```cpp
int a = 15;
double b = 4.5;
double result = a + b;

std::cout << result << '\n';
```

What will it print?

### Exercise 3 — Character conversion

What will this print on an ASCII-compatible system?

```cpp
char letter = 'B';
int number = letter;

std::cout << number << '\n';
```

### Exercise 4 — Find the information loss

```cpp
double percentage = 89.75;
int result = percentage;
```

What value is stored in `result`, and what information is lost?

### Exercise 5 — Explain the conversion

Why does C++ convert the `int` operand to `double` in this expression?

```cpp
int count = 10;
double average = 2.5;

double result = count + average;
```

---

## 10. Checkpoint quiz

1. What is a type conversion?
2. What is the difference between widening and narrowing conversions?
3. What happens when the value `12.9` of type `double` is converted to `int`?
4. What does promotion mean when a `char` is used in arithmetic?
5. Why can implicit narrowing conversions be dangerous?

---

## 11. Revision notes

| Term | Meaning |
|---|---|
| Type conversion | Changing a value from one type to another |
| Widening conversion | Conversion to a type that can generally represent a wider range or more detail |
| Narrowing conversion | Conversion that may lose information |
| Implicit conversion | Conversion performed automatically by C++ |
| Promotion | Conversion to a type used for arithmetic, such as `char` to `int` |
| Mixed arithmetic | An expression that combines different numeric types |

### Remember

- Conversions can happen automatically.
- `int` to `double` commonly preserves ordinary integer values exactly.
- `double` to `int` discards the fractional part; it does not round.
- Mixed arithmetic can cause an operand to be converted before the operation.
- Character numeric values depend on the character encoding.
- Braced initialization catches certain narrowing conversions.

---

## 12. GitHub organization

Suggested folder structure:

```text
C-Learning-Journey-/
└── DAY_8/
    ├── day8.cpp
    └── DAY_8_NOTES.md
```

Suggested commit message:

```text
Add Day 8 notes and conversion experiments
```

Add your own code and notes to the repository. Do not upload the book's copyrighted chapters or PDF.

---

## Next lesson

**Day 9 — Chapter 2, Section 2.10: Type Deduction (`auto`)**

We'll continue in the exact order of the book.
