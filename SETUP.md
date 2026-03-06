# CSC 301 Lab – Setup Guide & How to Run

This guide covers setting up your environment and running the C++ programs for Question 1 (Linked List) and Question 2 (Recursion).

---

## Prerequisites

- A **C++ compiler** that supports C++11 or later (e.g. **g++**, **Clang**, or **MSVC** on Windows).

---

## 1. Install a C++ Compiler

### macOS

**Option A: Xcode Command Line Tools (recommended)**

```bash
xcode-select --install
```

**Option B: Homebrew (g++)**

```bash
brew install gcc
# Use g++-13 (or latest) as g++
```

Check:

```bash
g++ --version
```

### Windows

- **MinGW-w64 / MSYS2:** Install from [msys2.org](https://www.msys2.org/), then:  
  `pacman -S mingw-w64-ucrt-x86_64-gcc`  
  Add the `bin` folder to your PATH.
- **Visual Studio:** Install “Desktop development with C++” and use the **Developer Command Prompt**; use `cl` or add `clang` if preferred.

### Linux (Ubuntu/Debian)

```bash
sudo apt update
sudo apt install build-essential
g++ --version
```

---

## 2. Get the Project

Clone or download the repo and go into the lab folder:

```bash
cd csc301-data-structures-lab
```

---

## 3. How to Run the Code

### Question 1 – Linked List

```bash
cd question1
g++ -std=c++11 -o linked_list linked_list.cpp
./linked_list
```

- **Windows (cmd):** `linked_list.exe`  
- **Windows (PowerShell):** `.\linked_list.exe`

### Question 2 – Recursion

```bash
cd question2
g++ -std=c++11 -o recursion recursion.cpp
./recursion
```

- **Windows (cmd):** `recursion.exe`  
- **Windows (PowerShell):** `.\recursion.exe`

---

## 4. Compiler Flags (optional)

| Flag | Purpose |
|------|--------|
| `-std=c++11` | Use C++11 (recommended for this lab). |
| `-Wall` | Enable common warnings. |
| `-g` | Include debug symbols. |
| `-O2` | Optimize (for performance testing). |

Example:

```bash
g++ -std=c++11 -Wall -g -o linked_list linked_list.cpp
./linked_list
```

---

## 5. Saving Outputs for Submission

- **Terminal:** Redirect output to a text file:
  ```bash
  ./linked_list > outputs/run1.txt 2>&1
  ./recursion  > outputs/run1.txt 2>&1
  ```
- **Screenshots:** Run the program, then capture the terminal window for each test case and save in `question1/outputs/` or `question2/outputs/`.

---

## 6. Troubleshooting

| Issue | What to do |
|-------|------------|
| `g++: command not found` | Install compiler (see section 1) and ensure it’s in your PATH. |
| `Permission denied` | `chmod +x linked_list` (or `recursion`) after building, or run `./linked_list` from the correct directory. |
| Many compile errors | Ensure you’re in `question1/` or `question2/` and the `.cpp` file is in that folder. Use `-std=c++11`. |
| No output / wrong output | Check that the program prints to `stdout` and run without redirect first to see behaviour. |

---

## Quick Reference

| Task | Command |
|------|--------|
| Build Q1 | `cd question1 && g++ -std=c++11 -o linked_list linked_list.cpp` |
| Run Q1 | `./linked_list` (or `.\linked_list.exe` on Windows) |
| Build Q2 | `cd question2 && g++ -std=c++11 -o recursion recursion.cpp` |
| Run Q2 | `./recursion` (or `.\recursion.exe` on Windows) |
