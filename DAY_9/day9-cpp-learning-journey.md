# C++ Learning Journey — Day 9

## Topics covered
- Type deduction with `auto` (brief recap)
- Conditional statements: `if`, `else if`, and `else`
- Using comparisons and the remainder operator in conditions

## 1. Quick recap: `auto`

`auto` asks the compiler to determine a variable's type from its initializer.

```cpp
auto age = 18;       // int
auto price = 99.50;  // double
auto grade = 'A';    // char
```

`auto` does not make C++ dynamically typed. The variable still has a fixed type.

```cpp
auto age = 18;
age = 20;        // valid: still an int
// age = "Alex"; // invalid: a string is not an int
```

Use an explicit type when it makes the code clearer. `auto` is useful when the type is obvious from the initializer.

## 2. Conditional statements

A conditional statement lets a program choose which code to run based on whether a condition is true or false.

### `if`

An `if` block runs only when its condition is true.

```cpp
#include <iostream>

int main()
{
    int age = 18;

    if (age >= 18)
    {
        std::cout << "You are an adult.\n";
    }

    return 0;
}
```

How it works:
1. C++ checks `age >= 18`.
2. If the condition is true, the code inside the braces runs.
3. If it is false, C++ skips that block.

### `if-else`

Use `else` to provide an alternative when the `if` condition is false.

```cpp
#include <iostream>

int main()
{
    int number = 7;

    if (number % 2 == 0)
    {
        std::cout << "Even number\n";
    }
    else
    {
        std::cout << "Odd number\n";
    }

    return 0;
}
```

The `%` operator gives the remainder. Since `7 % 2` is `1`, the condition `number % 2 == 0` is false, so the `else` block runs.

### `else if`

Use `else if` when there are multiple possible conditions.

```cpp
#include <iostream>

int main()
{
    int marks = 75;

    if (marks >= 90)
    {
        std::cout << "Grade A\n";
    }
    else if (marks >= 75)
    {
        std::cout << "Grade B\n";
    }
    else if (marks >= 50)
    {
        std::cout << "Grade C\n";
    }
    else
    {
        std::cout << "Needs improvement\n";
    }

    return 0;
}
```

C++ checks the conditions from top to bottom. The first true branch runs, and the remaining branches are skipped.

**Important:** The order of conditions matters. For example, checking `marks >= 50` before `marks >= 90` would cause a mark of 95 to match the first condition and print the wrong grade.

## 3. Experiment: positive, negative, or zero

Save this as `day9.cpp`:

```cpp
#include <iostream>

int main()
{
    int number;

    std::cout << "Enter a number: ";
    std::cin >> number;

    if (number > 0)
    {
        std::cout << "Positive\n";
    }
    else if (number < 0)
    {
        std::cout << "Negative\n";
    }
    else
    {
        std::cout << "Zero\n";
    }

    return 0;
}
```

Compile and run on macOS:

```bash
clang++ -std=c++20 day9.cpp -o day9
./day9
```

Try entering a positive number, a negative number, and zero.

## 4. Practice exercises

1. Explain the difference between `if` and `if-else`.
2. Predict the output:

   ```cpp
   int x = 15;

   if (x > 10)
       std::cout << "A\n";
   else
       std::cout << "B\n";
   ```

3. Write a program that accepts a number and prints whether it is even or odd.
4. Write a program that accepts marks and prints a grade using `if`, `else if`, and `else`.
5. Change the positive/negative/zero program to accept a number from the user, then test all three cases.

## 5. Quick revision

- `if`: runs a block when its condition is true.
- `else`: provides the alternative when the preceding `if` condition is false.
- `else if`: checks another condition when earlier conditions were false.
- `%`: gives the remainder; it can help check whether a number is even or odd.
- Conditions are checked in order. Put more specific or higher-threshold checks before broader ones when needed.
- Use `==` to compare values for equality; use `=` to assign a value.





