# C++ Learning Journey — Day 1
## Chapter 1: Hello, World!

**Book:** *Programming: Principles and Practice Using C++*, 3rd Edition — Bjarne Stroustrup

## 1. What is a program?

A program is a set of instructions that tells a computer what to do. Programming means expressing a solution as instructions a computer can execute.

## 2. Your first C++ program!

Save this as `hello_world.cpp`:

```cpp
#include <iostream>

int main()
{
    std::cout << "Hello, World!\\n";
    return 0;
}
```

### Understand each part

- `#include <iostream>` makes standard input/output facilities available. We need it for `std::cout`.
- `int main()` defines the program's main function. Execution starts there.
- `{` and `}` mark the beginning and end of the function body.
- `std::cout` is the standard output stream, usually connected to the terminal.
- `<<` sends the value on its right to the output stream on its left.
- `"Hello, World!\\n"` is a string literal. `\\n` represents a newline.
- `return 0;` indicates successful completion.
- `;` terminates this statement.

`cout` belongs to the `std` namespace, so `std::cout` names it explicitly.

## 3. Compilation on macOS

Check whether Apple's Clang compiler tools are available:

```bash
clang++ --version
xcode-select -p
```

Compile:

```bash
clang++ -std=c++20 hello_world.cpp -o hello_world
```

Run:

```bash
./hello_world
```

Expected output:

```text
Hello, World!
```

Command breakdown:
- `clang++`: C++ compiler.
- `-std=c++20`: select the C++20 language standard.
- `hello_world.cpp`: source file.
- `-o hello_world`: name the output executable.
- `./hello_world`: run the executable in the current directory.

## 4. Compilation and linking

A simplified build process:

1. **Source code:** the `.cpp` file you write.
2. **Compilation:** the compiler translates source code into object code.
3. **Linking:** the linker combines compiled pieces and required libraries.
4. **Executable:** the resulting program can be run.

## 5. Programming environments

A programming environment is the collection of tools used to create, build, run, and debug programs. It can include an editor or IDE, compiler, linker, libraries, and debugger.

## 6. Common error categories

| Error type | Meaning | Example |
|---|---|---|
| Compile-time | Compiler cannot translate the source | Missing semicolon |
| Link-time | Required compiled code or definition cannot be found | Function declared but not defined |
| Run-time | A problem occurs while the program runs | An operation fails during execution |
| Logic | Program runs but produces the wrong result | Incorrect formula |

## 7. Exercises:

1. Write a program that prints:
   ```text
   Hello, programming!
   Here we go!
   ```
2. Write precise instructions for a computer to perform a simple everyday task. Notice how literal instructions must be.
3. Introduce a small syntax error, compile, read the error message, and fix it.
4. Explain the difference between compilation and linking.

## 8. Day 1 checklist

- [ ] I understand what a program is.
- [ ] I can identify the parts of `main()`.
- [ ] I understand `#include <iostream>`.
- [ ] I can explain `std::cout`, `<<`, and `\\n`.
- [ ] I understand compilation and linking.
- [ ] I have compiled and run my first C++ program.
- [ ] I have attempted the exercises.

## 9. Revision notes

- A C++ program contains instructions.
- Execution begins at `main()`.
- `#include <iostream>` provides standard input/output facilities.
- `std::cout` writes output.
- `<<` sends data to an output stream.
- `\\n` moves output to a new line.
- `;` terminates a statement.
- The compiler translates source code; the linker combines compiled pieces and libraries.
- A programming environment includes tools such as an editor, compiler, linker, libraries, and debugger.

## GitHub progress

Suggested folder:

```text
chapter-01-hello-world/
├── examples/
│   └── hello_world.cpp
├── exercises/
└── notes.md
```

Suggested commit messages:

```bash
git add .
git commit -m "learn: write first C++ program"
git commit -m "practice: complete chapter 1 exercises"
```
