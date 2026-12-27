# C++ Learning Journey — Day 10

## Topic: `switch` statements

### Learning goal
Learn how to make a program choose between several fixed options using `switch`.

## 1. Why use `switch`?

Imagine a menu with choices:

```text
1. Add
2. Subtract
3. Multiply
4. Divide
```

You could write this with `if-else if`, but `switch` is another useful way to handle choices based on one value.

## 2. Basic syntax

```cpp
switch (variable)
{
    case value1:
        // Code for value1
        break;

    case value2:
        // Code for value2
        break;

    default:
        // Code if no case matches
}
```

- `switch` checks the value in parentheses.
- `case` describes a value that may match.
- `break` exits the `switch` after a case runs.
- `default` runs when no case matches. It is optional.

## 3. First example

```cpp
#include <iostream>

int main()
{
    int day = 2;

    switch (day)
    {
        case 1:
            std::cout << "Monday\n";
            break;

        case 2:
            std::cout << "Tuesday\n";
            break;

        case 3:
            std::cout << "Wednesday\n";
            break;

        default:
            std::cout << "Invalid day\n";
    }

    return 0;
}
```

Output:

```text
Tuesday
```

C++ checks the value of `day`, finds `case 2`, prints `Tuesday`, and exits the switch at `break`.

## 4. What happens without `break`?

```cpp
int number = 1;

switch (number)
{
    case 1:
        std::cout << "One\n";

    case 2:
        std::cout << "Two\n";
        break;

    default:
        std::cout << "Other\n";
}
```

Output:

```text
One
Two
```

Without `break`, execution continues into the next case. This is called **fallthrough**.

For beginner programs, remember to put `break` at the end of each case unless you deliberately want fallthrough.

## 5. `switch` versus `if-else`

| `if-else` | `switch` |
|---|---|
| Can check ranges and more complex conditions | Matches specific case values |
| Can check `marks >= 90` | Cannot directly check a range such as `marks >= 90` |
| Useful for many kinds of conditions | Useful for menus and fixed choices |

Example with `if-else`:

```cpp
if (marks >= 90)
{
    std::cout << "Excellent\n";
}
```

Example with `switch`:

```cpp
switch (choice)
{
    case 1:
        std::cout << "Start\n";
        break;

    case 2:
        std::cout << "Exit\n";
        break;
}
```

## 6. Mac experiment: a simple menu

Save this as `day10.cpp`:

```cpp
#include <iostream>

int main()
{
    int choice;

    std::cout << "===== MENU =====\n";
    std::cout << "1. Home\n";
    std::cout << "2. Settings\n";
    std::cout << "3. Exit\n";

    std::cout << "Enter your choice: ";
    std::cin >> choice;

    switch (choice)
    {
        case 1:
            std::cout << "Opening Home\n";
            break;

        case 2:
            std::cout << "Opening Settings\n";
            break;

        case 3:
            std::cout << "Exiting program\n";
            break;

        default:
            std::cout << "Invalid choice\n";
    }

    return 0;
}
```

Compile and run using Apple Clang:

```bash
clang++ -std=c++20 day10.cpp -o day10
./day10
```

Try entering `1`, `2`, `3`, and `5`.

## 7. Exercises

### Exercise 1 — Predict the output

```cpp
int x = 3;

switch (x)
{
    case 1:
        std::cout << "A\n";
        break;

    case 2:
        std::cout << "B\n";
        break;

    case 3:
        std::cout << "C\n";
        break;

    default:
        std::cout << "D\n";
}
```

### Exercise 2 — Build a calculator menu

Ask the user to enter:
- `1` for addition
- `2` for subtraction
- `3` for multiplication
- `4` for division

Then accept two numbers and perform the selected operation using `switch`.

### Exercise 3 — Day selector

Accept a number from 1 to 7 and print the corresponding weekday. Print `Invalid day` for other values.

## 8. Quick checkpoint

1. What is the purpose of `break`?

---> We use break to terminate the further execution of cases when the first case is true.

2. What happens when no case matches and there is no `default`?

--->No output is shown on screen when entered wrong input.

3. Can `switch` directly check whether `marks >= 80`?

--->No switch dont check directly mark>=80.

## 9. Quick revision

- `switch` selects a branch based on one value.
- `case` specifies a value to match.
- `break` exits the switch.
- `default` handles values that do not match any case.
- Leaving out `break` can cause fallthrough into the next case.
- Use `if-else` for ranges and more complex conditions; use `switch` for fixed choices.




