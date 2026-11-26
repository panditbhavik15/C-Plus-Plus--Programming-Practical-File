<div align="center">

# 🚀 C Programming Lab & Practice Repository

**A structured collection of C language lab practicals, algorithmic exercises, and project-based learning modules.**

[![Language](https://img.shields.io/badge/Language-C-00599C.svg?logo=c&logoColor=white)](https://cplusplus.com/reference/clibrary/)
[![Compiler](https://img.shields.io/badge/Compiler-GCC-009639.svg?logo=gnu&logoColor=white)](https://gcc.gnu.org/)
[![Status](https://img.shields.io/badge/Status-Active-success.svg)](./)
[![License](https://img.shields.io/badge/License-MIT-blue.svg)](./LICENSE)

[Overview](#-overview) • [Topics Covered](#-topics-covered) • [Repository Structure](#-repository-structure) • [How to Run](#-how-to-run-the-programs) • [Project](#-project-based-learning) • [Future Roadmap](#-future-improvements) • [Author](#-author)

</div>

---

## 📖 Overview

Welcome to the **C-lang Repository**!
This repository serves as a comprehensive archive of **C programming programs** created for **learning, daily practice, and academic lab work**. It bridges core C fundamentals with low-level memory management, file handling, and project-based learning (`p2bl.c`).

---

## 📚 Topics Covered

- **Fundamentals & Control Flow:** Data types, operators, conditionals (`if-else`, `switch`), and loops (`for`, `while`, `do-while`)
- **Arrays & String Operations:** 1D/2D arrays, matrix operations, and string manipulation
- **Functions & Recursion:** Modular programming, call by value/reference, and Fibonacci series using recursion
- **Pointers & Structures:** Pointer arithmetic, arrays of pointers, and user-defined `struct` types
- **File Handling:** Standard file I/O (`fopen`, `fprintf`, `fscanf`) and file pointer navigation (`ftell`, `fseek`, `rewind`)
- **Memory & CLI:** Dynamic memory allocation (`malloc`, `calloc`, `realloc`, `free`) and command-line arguments

---

## 🧑‍💻 Technologies Used

- **Language:** C Programming Language (C99 / C11)
- **Compiler:** GCC (GNU Compiler Collection)
- **Libraries:** Standard C Libraries (`stdio.h`, `stdlib.h`, `string.h`, `math.h`)

---

## 📂 Repository Structure

```
C-lang/
├── 1c.c - 1h.c          # Practical Set 1: Fundamentals & Basic I/O
├── 2a.c - 2e.c          # Practical Set 2: Control Structures & Loops
├── 3a.c - 3e.c          # Practical Set 3: Arrays & Strings
├── 4a.c - 4d.c          # Practical Set 4: Functions & Recursion
├── 5a.c - 5e.c          # Practical Set 5: Pointers & Structures
├── 6a.c - 6d.c          # Practical Set 6: Dynamic Memory & Command Line Arguments
├── 7a.c                 # Practical Set 7: File Handling
├── p1.c, p2.c, p2bl.c   # Practice & Project-Based Learning (P2BL) Modules
├── main.c               # Main Entry / Practice File
└── README_FOR_P2BL_.md  # Dedicated Documentation for P2BL Work
```

---

## ⚙️ How to Run the Programs

### 1️⃣ Clone the Repository

```bash
git clone https://github.com/panditbhavik15/C-Programming-Practical-File.git
```

### 2️⃣ Navigate to the Directory

```bash
cd C-Programming-Practical-File
```

### 3️⃣ Compile a Program

```bash
gcc program_name.c -o program -Wall -Wextra -std=c11
```

### 4️⃣ Execute the Binary

```bash
./program        # Linux / macOS
program.exe      # Windows
```

### 5️⃣ Run All Practicals at Once (Optional)

```bash
gcc *.c -o practical-file
./practical-file
```

---

## 🎯 Purpose of This Repository

- **Practice** core C programming fundamentals and problem-solving logic.
- **Archive** college lab practicals and project work in an organized format.
- **Build** a strong foundation in low-level programming and memory management.

---

## 🛒 Project-Based Learning: ABC Super Market Billing System

The `p2bl.c` file contains a **console-based supermarket billing system** built entirely in C.

### ✨ Features

- Product listing and management
- Add new products on-the-fly
- Generate customer bills with automatic 5% tax
- 10% discount for bills above ₹1000
- Timestamped receipts saved to `bill.txt`
- Clean CLI menu system

### 🚀 Run the Project

```bash
gcc p2bl.c -o supermarket -Wall -Wextra -std=c11
./supermarket
```

---

## 🌟 Future Improvements

- [x] Normalize code style and compliance (C11, compiler warnings fixed)
- [x] Make all practicals compile cleanly with `-Wall -Wextra -std=c11`
- [ ] Add **Data Structure** implementations (Linked Lists, Stacks, Queues, Trees)
- [ ] Add classic **Pattern Printing** exercises
- [ ] Implement **Sorting & Searching** algorithms (Binary Search, Merge Sort, Quick Sort)
- [ ] Organize source files into dedicated topic folders

---

## 👨‍🎓 Author

**Bhavik Pandit**
B.Tech in Computer Science (AI & ML)
Dr. Subhash University, Gujarat

[![GitHub](https://img.shields.io/badge/GitHub-panditbhavik15-181717.svg?logo=github&logoColor=white)](https://github.com/panditbhavik15)

---

## ⭐ Support

If you find this repository helpful for your coursework or practice, please consider **starring ⭐ the repository**! It helps others discover the project and motivates further updates.

---

## 📄 License

This project is licensed under the MIT License — see the [LICENSE](./LICENSE) file for details.
