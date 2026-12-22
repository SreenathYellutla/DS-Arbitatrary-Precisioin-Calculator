# Arbitrary Precision Calculator (APC) using Doubly Linked List

## 📌 Project Overview

The **Arbitrary Precision Calculator (APC)** is a command-line-based calculator developed in C to perform arithmetic operations on very large numbers that cannot be handled by standard C data types such as `int`, `long`, or `long long`.

This project uses a **Doubly Linked List (DLL)** to store individual digits of large numbers. Each digit is stored in a separate node, allowing numbers of varying lengths to be processed dynamically.

The project demonstrates the practical application of Data Structures, Dynamic Memory Allocation, Pointers, and File Handling in C.

## 🚀 Features

- Supports arithmetic operations on large numbers.
- Uses Doubly Linked List to store individual digits.
- Handles carry and borrow operations.
- Supports numbers with different lengths.
- Handles positive and negative numbers.
- Removes leading zeros from results.
- Uses dynamic memory allocation for efficient memory management.

## 🛠️ Operations Supported

| Operator | Operation |
|----------|-----------|
| `+` | Addition |
| `-` | Subtraction |
| `*` | Multiplication |
| `/` | Division |
| `%` | Modulus |
| `^` | Power |

## 🧠 Data Structure Used

### Doubly Linked List

Each digit of a large number is stored in an individual node.

**Node Structure:**

```c
typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
} Dlist;
```

- `data`: Stores an individual digit.
- `prev`: Points to the previous node.
- `next`: Points to the next node.

The doubly linked list allows traversal in both forward and backward directions, making arithmetic operations easier.

## ⚙️ How It Works

1. The program accepts two large numbers and an arithmetic operator through command-line arguments.
2. Each number is converted into a doubly linked list.
3. The selected arithmetic operation is performed using linked-list traversal.
4. Carry and borrow operations are handled wherever required.
5. The final result is stored in a doubly linked list.
6. The result is displayed on the terminal.

## 📂 Project Structure

```text
APC/
│
├── main.c
├── apc.h
├── addition.c
├── subtraction.c
├── multiplication.c
├── division.c
├── digit_to_number.c
├── evaluation.c
├── function_call.c
├── operations.c
├── Makefile
└── README.md
```

## 💻 Compilation and Execution

### 1. Clone the Repository

```bash
git clone <your-repository-link>
```

### 2. Navigate to the Project Directory

```bash
cd APC
```

### 3. Compile the Project

```bash
make
```

### 4. Execute the Program

**Addition:**
```bash
./apc.out 12345 + 67890
```

**Subtraction:**
```bash
./apc.out 1000 - 500
```

**Multiplication:**
```bash
./apc.out 123 * 45
```

**Division:**
```bash
./apc.out 1000 / 10
```

### 5. Clean Object Files and Executable

```bash
make clean
```

## 🧪 Sample Output

```text
$ ./apc.out 12345 + 67890

Result: 80235
```

## 🛠️ Technologies Used

- **Programming Language:** C
- **Data Structure:** Doubly Linked List
- **Concepts:** Pointers, Structures, Dynamic Memory Allocation, Modular Programming
- **Build Tool:** Makefile
- **Platform:** Linux

## 📚 Concepts Learned

- Implementation of Doubly Linked Lists.
- Dynamic memory allocation using `malloc()` and `free()`.
- Pointer manipulation and linked-list traversal.
- Arithmetic operations on large numbers.
- Handling carry and borrow conditions.
- Modular programming using multiple C source files.
- Compilation and execution using Makefile.

## 🎯 Learning Outcome

This project helped me strengthen my understanding of Data Structures and C programming by implementing arithmetic operations without depending on standard numeric data types for storing the complete number.

It also improved my problem-solving skills, logical thinking, and understanding of memory management.

---

**Developed as part of my Embedded Systems learning journey.**
