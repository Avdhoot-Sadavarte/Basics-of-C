# C -
# C Programming Repository

A structured collection of **C programming implementations, exercises, and core foundations**, designed for quick reference, learning, and system-level experimentation. 

This repository spans low-level hardware interactions, memory management protocols, and foundational data structures written entirely in C.

## 🚀 Key Topics Covered

* **Core Foundations:** Variables, data types, operators, and preprocessor macros.
* **Control Flow:** Conditional logic, branching, loops, and recursive functions.
* **Memory & Pointers:** Pointer arithmetic, referencing/dereferencing, and static allocations.
* **Dynamic Memory Allocation:** Run-time memory manipulation using `malloc`, `calloc`, `realloc`, and `free`.
* **Data Structures:** Custom implementations of Arrays, Strings, Structures, Linked Lists, Stacks, and Queues.
* **File I/O:** Stream manipulations, system-level file handling, and reading/writing binaries.

## 📁 Repository Structure

```text
├── assets/                  # Images, design diagrams, or documentation figures
├── include/                 # Shared header files (.h)
├── src/                     # Core source code files (.c) grouped by topic
│   ├── 01_fundamentals/
│   ├── 02_pointers/
│   └── 03_data_structures/
├── Makefile                 # Automation build script
└── README.md                # Repository documentation
```

## 🛠️ Prerequisites

To compile and execute these programs, ensure you have a standard C compiler configured in your environment:

* **GCC (GNU Compiler Collection):** Default for Linux / MinGW for Windows.
* **Clang:** Default for macOS (via Xcode Command Line Tools).
* **Make:** (Optional) To utilize automated compilation scripts.

## 💻 Building and Running Code

### Manual Compilation
Compile any `.c` source file manually from your terminal using standard GCC flags:

```bash
# Compile the source code into an executable
gcc -Wall -Wextra -std=c99 src/02_pointers/main.c -o program

# Execute the binary
./program
```

### Automated Builds (Using Make)
If using the provided `Makefile`, compile the entire codebase or specific targets seamlessly:

```bash
# Build all executable targets
make all

# Clean up generated object files and binaries
make clean
```

## 📝 Coding Standards & Style
The source files follow strict system programming paradigms:
* Code adheres tightly to **C99/C11 standards**.
* Strict adherence to memory hygiene (Every `malloc` corresponds to an explicit `free` to protect against leaks).
* Compilations use `-Wall -Wextra` flags to catch potential errors during the compilation phase.



