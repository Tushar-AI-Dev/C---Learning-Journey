# Day 11 — Loops in C++

## Learning goal

Understand and use the three basic C++ loops:

- `while`
- `for`
- `do-while`

Loops let a program repeat instructions without writing the same code many times.

## 1. Why do we need loops?

Without a loop, printing numbers from 1 to 5 could look like this:

```cpp
#include <iostream>

int main()
{
    std::cout << 1 << '\n';
    std::cout << 2 << '\n';
    std::cout << 3 << '\n';
    std::cout << 4 << '\n';
    std::cout << 5 << '\n';

    return 0;
}
```

This works, but repeating the same instruction hundreds of times would be inconvenient. A loop repeats a block of code for us.

## 2. The `while` loop

A `while` loop repeats its block as long as its condition is true.

### Syntax

```cpp
while (condition)
{
    // Code to repeat
}
```

### Example

```cpp
#include <iostream>

int main()
{
    int number = 1;

    while (number <= 5)
    {
        std::cout << number << '\n';
        number++;
    }

    return 0;
}
```

Output:

```text
1
2
3
4
5
```

How it works:

1. `int number = 1;` sets the starting value.
2. `number <= 5` checks whether the loop should continue.
3. The code inside the braces runs when the condition is true.
4. `number++` increases the value by one.
5. When `number` becomes 6, the condition is false and the loop stops.

**Important:** If you forget to update the variable, the condition might remain true forever. This can create an infinite loop.

## 3. The `for` loop

A `for` loop is useful when you know how many times you want to repeat something.

### Syntax

```cpp
for (initialization; condition; update)
{
    // Code to repeat
}
```

### Example

```cpp
#include <iostream>

int main()
{
    for (int i = 1; i <= 5; i++)
    {
        std::cout << i << '\n';
    }

    return 0;
}
```

Output:

```text
1
2
3
4
5
```

The three parts:

| Part | Code | Purpose |
|---|---|---|
| Initialization | `int i = 1` | Start at 1 |
| Condition | `i <= 5` | Continue while true |
| Update | `i++` | Increase by one |

## 4. The `do-while` loop

A `do-while` loop runs its body at least once because it checks the condition after executing the body.

### Example

```cpp
#include <iostream>

int main()
{
    int number = 10;

    do
    {
        std::cout << number << '\n';
        number++;
    }
    while (number <= 5);

    return 0;
}
```

Output:

```text
10
```

The block runs first, prints 10, and then checks the condition. Since `11 <= 5` is false, the loop stops.

Notice that a `do-while` statement ends with a semicolon:

```cpp
while (condition);
```

## 5. Comparing the three loops

| Loop | When is the condition checked? | Common use |
|---|---|---|
| `while` | Before each execution | Repeat while something remains true |
| `for` | Before each execution | Repeat a known number of times |
| `do-while` | After each execution | The body must run at least once |

## 6. Practical experiment — Multiplication table

Create a file named `day11.cpp`:

```cpp
#include <iostream>

int main()
{
    int number;

    std::cout << "Enter a number: ";
    std::cin >> number;

    for (int i = 1; i <= 10; i++)
    {
        std::cout << number << " x " << i
                  << " = " << number * i << '\n';
    }

    return 0;
}
```

For input `5`, the program prints the multiplication table from `5 x 1` through `5 x 10`.

Compile and run on your Mac:

```bash
clang++ -std=c++20 day11.cpp -o day11
./day11
```

## 7. Exercises

Try these yourself:

1. Use a `for` loop to print numbers from 1 to 20.
2. Use a `while` loop to print numbers from 10 down to 1.
3. Use a loop to calculate the sum of numbers from 1 to 100. Expected result: `5050`.
4. Print all even numbers between 1 and 50.
5. Create a `do-while` loop with a starting number of 20 and condition `number < 10`. Observe how many times the loop executes.

## 8. Quick checkpoint

1. What is the main purpose of a loop?
2. What is the difference between `while` and `do-while`?
3. In a `for` loop, what does `i++` do?
4. What can happen if you forget to update a variable in a loop?
5. Which loop would you choose if you need exactly 10 repetitions?

## 9. Revision notes

- A loop repeats a block of code.
- `while` checks its condition before running the body.
- `for` groups initialization, condition, and update in one line.
- `do-while` runs the body at least once.
- `i++` increases `i` by one.
- Make sure a loop can eventually reach a false condition so it does not run forever.

## 10. GitHub organization

Suggested structure:

```text
C-Learning-Journey-/
└── DAY_11/
    ├── day11.cpp
    └── DAY_11_NOTES.md
```

Suggested commit message:

```text
Add Day 11 notes and loop practice
```

---

**Next:** Day 12 — loop control with `break`, `continue`, and nested loops.
