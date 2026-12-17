# Student Grading System (C)

![Language](https://img.shields.io/badge/Language-C-blue)
![Version](https://img.shields.io/badge/Version-v1.0.0-green)

> **[🇹🇷 Türkçe](README.md)** | **🇬🇧 English**

---

A modular, menu-driven **Student Grading System** developed in the C programming language. The application performs statistical calculations on student names and exam grades using dynamic array sizing.

### ✨ Features
* **Dynamic Student Count:** Arrays are allocated at runtime based on the user-defined number of students (`student_count`).
* **Input Validation:** Prevents `0` or negative student counts using a `do-while` loop.
* **Full Name Support:** Uses `scanf(" %49[^\n]", names[i])` to safely read multi-word names while handling leftover input buffer characters.
* **Modular Functions (`switch-case` Menu):**
  1. **List Grades (`list_Grades`):** Displays all students and their grades sequentially.
  2. **Class Average (`calculate_Average`):** Computes and returns the class average with `float` precision (`%.2f`).
  3. **Highest Grade (`find_highest`):** Finds the highest grade and the student who achieved it.
  4. **Lowest Grade (`find_lowest`):** Finds the lowest grade and the student who achieved it.
  5. **Pass & Fail Count (`pass_fail`):** Evaluates each student against the passing grade (`60`), printing `[PASSED]` / `[FAILED]` status along with totals.
  0. **Exit:** The menu loops until the user enters `0`, displaying an error message for invalid choices.


