<div align="center">

# 🚀 C-Plus-Plus--Programming-Practical-File

**A complete, beginner-friendly C practical file — 33 programs, each with a line-by-line explanation.**

[![Language](https://img.shields.io/badge/Language-C-00599C.svg?logo=c&logoColor=white)](https://en.wikipedia.org/wiki/C_(programming_language))
[![Standard](https://img.shields.io/badge/Standard-C11-blue)](https://en.wikipedia.org/wiki/C11_(C_standard_revision))
[![Compiler](https://img.shields.io/badge/Compiler-GCC-009639.svg?logo=gnu&logoColor=white)](https://gcc.gnu.org/)
[![Platform](https://img.shields.io/badge/Platform-Windows%20%7C%20Linux%20%7C%20macOS-lightgrey.svg)](https://en.wikipedia.org/wiki/C_(programming_language))
[![License](https://img.shields.io/badge/License-MIT-blue.svg)](./LICENSE)

[Program Index](#-program-index) • [Why This Repo](#-why-this-repository) • [Quick Start](#-quick-start) • [How to Run One Program](#️-how-to-run-one-program) • [ABC Super Market Project](#-abc-super-market-billing-system) • [Author](#-author)

</div>

---

## 📖 About

Welcome to **C-Plus-Plus--Programming-Practical-File** 👋

Despite the name, this repository is a **C practical file**: a sequential, beginner-friendly collection of C programs written while learning the language from the ground up — the same order a college lab course or a self-taught roadmap would follow.

**Every program file** follows the same clean layout:

1. A one-line comment describing what the program does
2. The complete, runnable source code
3. A plain-English `Explanation` block at the bottom

No frameworks, no build system to learn, no setup headaches. Just `gcc` and a terminal.

> **Learn → Practice → Build → Improve 🚀**

---

## ✨ Why This Repository

| | |
|---|---|
| ✅ **Everything compiles** | All 33 programs compile cleanly with `gcc -std=c11 -Wall -Wextra`. |
| 📝 **Explained line by line** | Every program ends with an `Explanation` block written for absolute beginners. |
| 🧭 **Ordered learning path** | Files are numbered `Program 01.c` → `Program 33.c` and grouped by topic, so you always know what to study next. |
| 🪶 **Zero dependencies** | Only the C standard library. Works on Windows, Linux and macOS. |
| 🐛 **No broken files** | Each program is self-contained and runnable on its own. |
| 🤝 **Beginner friendly** | Found a bug or want to add your own program? Contributions are welcome. |

---

## 📚 Program Index

### 1. Getting Started — String Basics

| # | Program | What you learn | Source |
|:--|:--------|:---------------|:-------|
| 1 | String Length with `strlen()` | Safe input with `fgets()` and string length | [Program 01.c](Program%2001.c) |
| 2 | Copy a String with `strcpy()` | Copying one string into another | [Program 02.c](Program%2002.c) |
| 3 | Concatenate Strings with `strcat()` | Joining two strings together | [Program 03.c](Program%2003.c) |
| 4 | Extract a Substring | Pulling part of a string out by position | [Program 04.c](Program%2004.c) |
| 5 | Compare Two Strings | Writing your own string comparison | [Program 05.c](Program%2005.c) |
| 6 | Array of Characters vs String | How char arrays and strings compare | [Program 06.c](Program%2006.c) |

### 2. Functions & Control Flow

| # | Program | What you learn | Source |
|:--|:--------|:---------------|:-------|
| 7 | Function That Prints a Message | Void functions and function calls | [Program 07.c](Program%2007.c) |
| 8 | Square of a Number | Functions that return a value | [Program 08.c](Program%2008.c) |
| 9 | Check Even or Odd | Returning `1` or `0` from a function | [Program 09.c](Program%2009.c) |
| 10 | String Length Function | Counting characters without `strlen()` | [Program 10.c](Program%2010.c) |
| 11 | Global vs Local Variable | Same name, different scope | [Program 11.c](Program%2011.c) |

### 3. Recursion

| # | Program | What you learn | Source |
|:--|:--------|:---------------|:-------|
| 12 | Fibonacci Sequence | Recursion with two self-calls | [Program 12.c](Program%2012.c) |
| 13 | Prime Number Check | Loops and divisibility | [Program 13.c](Program%2013.c) |
| 14 | Reverse a String | Recursion that prints backwards | [Program 14.c](Program%2014.c) |
| 15 | Factorial | Classic recursion example | [Program 15.c](Program%2015.c) |
| 16 | Sum of Natural Numbers | Recursion with a simple base case | [Program 16.c](Program%2016.c) |

### 4. Structures

| # | Program | What you learn | Source |
|:--|:--------|:---------------|:-------|
| 17 | Student Record | Defining and using a `struct` | [Program 17.c](Program%2017.c) |
| 18 | Book Record | Another structure example | [Program 18.c](Program%2018.c) |
| 19 | Array of Student Structures | Storing multiple records | [Program 19.c](Program%2019.c) |
| 20 | Nested Structures | Employee with a nested date structure | [Program 20.c](Program%2020.c) |

### 5. Pointers

| # | Program | What you learn | Source |
|:--|:--------|:---------------|:-------|
| 21 | Pointer Basics | Declaration, initialization, dereferencing | [Program 21.c](Program%2021.c) |
| 22 | Pointer to a Pointer | Double indirection with `**` | [Program 22.c](Program%2022.c) |
| 23 | Array Access via Pointer | Using `*(p + i)` instead of `arr[i]` | [Program 23.c](Program%2023.c) |
| 24 | Pointer to an Array | Pointer to a whole array | [Program 24.c](Program%2024.c) |
| 25 | Structure Members via Pointer | The arrow operator `->` | [Program 25.c](Program%2025.c) |

### 6. File Handling

| # | Program | What you learn | Source |
|:--|:--------|:---------------|:-------|
| 26 | Open and Close a File | `fopen()` and `fclose()` | [Program 26.c](Program%2026.c) |
| 27 | `fprintf()` and `fscanf()` | Writing and reading formatted file data | [Program 27.c](Program%2027.c) |
| 28 | `ftell()`, `rewind()`, `fseek()` | Moving around inside a file | [Program 28.c](Program%2028.c) |
| 29 | Command Line Arguments | `argc` and `argv` | [Program 29.c](Program%2029.c) |

### 7. Dynamic Memory

| # | Program | What you learn | Source |
|:--|:--------|:---------------|:-------|
| 30 | `malloc()`, `calloc()` and `free()` | Allocating and releasing heap memory | [Program 30.c](Program%2030.c) |

### 8. Projects

| # | Program | What you learn | Source |
|:--|:--------|:---------------|:-------|
| 31 | Billing System — Receipt Only | Simple bill printout project | [Program 31.c](Program%2031.c) |
| 32 | Welcome Program | Minimal project starter | [Program 32.c](Program%2032.c) |
| 33 | ABC Super Market Billing System | Full menu-driven billing project with files | [Program 33.c](Program%2033.c) |

---

## 🚀 Quick Start

```bash
# 1. Clone the repository
git clone https://github.com/panditbhavik15/C-Plus-Plus--Programming-Practical-File.git

# 2. Move into the folder
cd C-Plus-Plus--Programming-Practical-File

# 3. Compile and run a program
gcc -std=c11 -Wall -Wextra "Program 01.c" -o program1
./program1
```

**Windows (Command Prompt)**

```bat
gcc -std=c11 -Wall -Wextra "Program 01.c" -o program1.exe
program1.exe
```

**Windows (PowerShell)**

```powershell
gcc -std:c11 -Wall -Wextra "Program 01.c" -o program1.exe
.\program1.exe
```

> 💡 **Keep the quotes.** File names contain spaces (`Program 01.c`), so the shell needs them.

---

## ⚙️ How to Run One Program

**Linux / macOS**

```bash
gcc -Wall -Wextra "Program 05.c" -o program5
./program5
```

**Windows (MinGW / Git Bash)**

```bash
gcc -Wall -Wextra "Program 05.c" -o program5.exe
./program5.exe
```

**Windows (Command Prompt)**

```bat
gcc -Wall -Wextra "Program 05.c" -o program5.exe
program5.exe
```

---

## 🧭 Suggested Learning Order

- [x] **Programs 1–6** — string basics
- [x] **Programs 7–11** — functions and control flow
- [x] **Programs 12–16** — recursion
- [x] **Programs 17–20** — structures
- [x] **Programs 21–25** — pointers
- [x] **Programs 26–29** — file handling
- [x] **Program 30** — dynamic memory
- [x] **Programs 31–33** — projects, including the ABC Super Market billing system

---

## 🛒 ABC Super Market Billing System

**Program 33.c** is a console-based supermarket billing system written in C.

### ✨ Features

- Product listing and management
- Add new products on the fly
- Generate customer bills with automatic 5% tax
- 10% discount for bills above Rs. 1000
- Timestamped receipts saved to `bill.txt`
- Clean CLI menu system

### 🚀 Run the Project

```bash
gcc -std=c11 -Wall -Wextra "Program 33.c" -o supermarket
./supermarket
```

---

## 🧹 Build and Test Locally

This repo includes helper scripts so you can check everything quickly.

```bash
# Compile every program into ./build
bash compile-all.sh

# Windows
compile-all.cmd
```

---

## 🤝 Contributing

Contributions are welcome — a new program, a clearer explanation or a bug fix all help.

1. Fork the repository
2. Create a branch: `git checkout -b my-change`
3. Make your change and keep the same file style
4. Make sure it compiles without warnings:
   ```bash
   bash compile-all.sh
   ```
5. Open a pull request

Please keep the numbered `Program NN.c` naming and the `Explanation` block at the bottom of each file.

---

## 📄 License

This project is licensed under the **MIT License** — free to use, modify and share. See [LICENSE](./LICENSE).

---

## 👨‍💻 Author

**Bhavik Pandit**
B.Tech in Computer Science (AI & ML) · Dr. Subhash University, Gujarat

[![GitHub](https://img.shields.io/badge/GitHub-panditbhavik15-181717.svg?logo=github&logoColor=white)](https://github.com/panditbhavik15)

---

<div align="center">

### ⭐ If these programs helped you, please drop a star — it genuinely helps!

*Happy coding!*

</div>
