# 🛒 ABC Super Market Billing System

A simple **console-based billing system written in C** that simulates a supermarket checkout system.
The program allows users to select products, generate bills, calculate tax and discounts, and save the receipt to a file.

---

## 🚀 Features

- Display available products
- Add new products
- Generate customer bill
- Automatic **5% tax calculation**
- **10% discount** for bills above ₹1000
- Shows **date and time** on the receipt
- Saves bill automatically to **bill.txt**

---

## 🧑‍💻 Technologies Used

- **Language:** C
- **Libraries:**

  - `stdio.h`
  - `stdlib.h`
  - `string.h`
  - `time.h`

---

## 📋 Program Menu

```
========== ABC SUPER MARKET ==========
1. New Billing
2. Add New Product
3. Exit
```

---

## 🧾 Sample Bill Output

```
================= BILL RECEIPT =================
Date & Time: Tue Mar 11 12:30:21 2026

Item                     Qty       Price      Total
------------------------------------------------
Rice (1kg)              2         60.00      120.00
Milk (1L)               5         25.00      125.00
------------------------------------------------
Subtotal: Rs.245.00
Tax (5%): Rs.12.25
Discount: Rs.0.00
Grand Total: Rs.257.25
================================================
Bill saved to file successfully!
```

---

## ⚙️ How to Compile and Run

```bash
gcc p2bl.c -o supermarket -Wall -Wextra -std=c11
./supermarket
```

---

## 📚 Learning Outcomes

By building and extending this project, you will practice:

- **Structures** to model products and cart items
- **Arrays of structures** for product catalog and cart
- **Standard I/O** for interactive menus and formatted output
- **File I/O** (`fopen`, `fprintf`, `fclose`) for persistent receipts
- **Time functions** (`time`, `ctime`) for timestamps
- **Control flow** (`while`, `switch`, `for`) for the menu loop
- **Floating-point math** for tax and discount calculations
