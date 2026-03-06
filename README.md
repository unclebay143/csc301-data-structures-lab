# CSC 301 – Data Structures – Tutor-Marked Assessment

Group lab work for **CSC 301 Data Structures**: custom linked list (Question 1) and recursion problems (Question 2).

---

## Group Members & Task Assignments

| # | Name | Matric No. | Department | Task Area |
|---|-----|------------|------------|-----------|
| 1 | **Ayodele Samuel Adebayo** | 2023/A/SENG/0086 | Software Engineering | **Q1:** Core linked list structure, insert at **beginning** and **end** |
| 2 | **OMALE JEREMIAH OGWUCHE** | 2024/A/SENG/0160 | Software Engineering | **Q1:** Insert node in **middle** of list |
| 3 | **Wisdom Jonathan** | 2024/C/SENG/0763 | Software Engineering | **Q1:** **Delete** node by **position** |
| 4 | **Ukwesa Kelvin** | 2025/A/SENG/0394 | Software Engineering | **Q1:** **Delete** node by **value** |
| 5 | **Ojo Abiola Victoria** | 2024/B/SENG/0255 | Software Engineering | **Q1:** **Display** list, **error handling**, integration & testing |
| 6 | **Shokunbi Abdulfatah Ayodele** | 2025/B/SENG/0422 | Software Engineering | **Q2:** **Factorial** (recursive function) |
| 7 | **Adeleke Adegoke** | 2024/B/SENG/0215 | Software Engineering | **Q2:** **Fibonacci** sequence (recursive) |
| 8 | **Joshua Asiribo** | 2024/A/SENG/0009 | Software Engineering | **Q2:** **String reversal** (recursive) |
| 9 | **Oluwatobi Ogunfowora** | 2024/C/SENG/0735 | Software Engineering | **Q2:** **Binary search** (recursive) |
| 10 | **Johnson Olakunle Oluwasegun** | 2025/A/SENG/0138 | Software Engineering | **Q2:** **Testing**, recursion vs iterative summary, integration |

---

## Project Structure

```
csc301-data-structures-lab/
├── README.md                 # This file – overview & task list
├── SETUP.md                  # Setup guide & how to run
├── question1/                # Question 1: Singly Linked List
│   ├── linked_list.cpp       # Main implementation
│   ├── linked_list.h         # Header (if split)
│   └── outputs/              # Screenshots/text outputs for Q1
├── question2/                # Question 2: Recursion
│   ├── recursion.cpp         # Factorial, Fibonacci, reverse, binary search
│   └── outputs/              # Screenshots/text outputs for Q2
└── .gitignore
```

---

## Question 1: Custom Singly Linked List

- Add node at **beginning**, **middle**, and **end**.
- Delete by **position** or **value**.
- **Display** all nodes.
- **Error handling** (e.g. delete from empty list).
- Test with **at least 3 different input sets**.
- Deliverables: C++ code with comments, output file/screenshots, short explanation (100–150 words) on how linked list operations are managed in memory.

---

## Question 2: Recursion

- **Factorial** – recursive function.
- **Fibonacci** – first n numbers (recursive).
- **String reversal** – recursive.
- **Binary search** – recursive on sorted array.
- Test each with **≥3 inputs**, including edge cases (e.g. factorial of 0, binary search on empty array).
- Deliverables: C++ code with comments, base/recursive case explanation per function, summary (150–200 words) comparing recursion vs iteration and when recursion is preferred.

---

## How to Run

1. **Setup**  
   See [SETUP.md](SETUP.md) for compiler installation and environment setup.

2. **Question 1 – Linked List**  
   ```bash
   cd question1
   g++ -o linked_list linked_list.cpp
   ./linked_list
   ```

3. **Question 2 – Recursion**  
   ```bash
   cd question2
   g++ -o recursion recursion.cpp
   ./recursion
   ```

---

## Contributing

- Work in your assigned file/area; avoid editing others’ sections without agreement.
- Use clear comments in code.
- Add your name and matric number in the header of the file you edit.
- Push outputs (screenshots or `.txt` logs) into `question1/outputs/` or `question2/outputs/` as needed.

---

## Submission Checklist

- [ ] Question 1: Complete C++ code, outputs, and memory explanation (100–150 words).
- [ ] Question 2: Complete C++ code, base/recursive case notes, recursion vs iteration summary (150–200 words).
- [ ] All members’ contributions clearly indicated (name/matric in code or README).
