# CMP2003 – Lab 04: Experimental Complexity Analysis (Search Algorithms)

### 🎯 Objective
In this lab, you will **experimentally measure and compare** the execution times of three search algorithms with different time complexities:
- **Bad Search (O(n²))**
- **Linear Search (O(n))**
- **Binary Search (O(log n))**

By timing each algorithm on arrays of increasing sizes, you will observe how algorithm design directly impacts performance.

---

### 🧩 Description
You are provided with a working `ArrayListType` class and a main driver program.  
Your task is to **implement the three search functions**:

1. `badSearch` – A poorly constructed search using *two nested loops*.  
   - Think of an intentionally inefficient algorithm.  
   - Example: checking every pair `(i, j)` even when unnecessary.

2. `linearSearch` – A simple sequential scan.  
   - Check each element until the key is found.  

3. `binarySearch` – A divide-and-conquer search on a **sorted list**.  
   - Maintain `low`, `high`, and `mid` indices.  
   - Compare the mid element to the key and narrow the range.  

---

### ⚙️ Program Output
The program runs each algorithm for multiple array sizes (e.g., 1,000, 5,000, 10,000 elements)  
and displays their measured runtimes in milliseconds.

**Example output:**
```
==============================================
 CMP2003 – Complexity Analysis (Searches Only)
==============================================
Size    Bad(ms)   Linear(ms)   Binary(ms)
1000    12.4      0.08         0.01
5000    317.2     0.36         0.02
10000   1250.6    0.78         0.04

Interpretation:
- Bad Search grows ~quadratically (O(n²)).
- Linear Search grows linearly (O(n)).
- Binary Search grows logarithmically (O(log n)).
```

---

### 🧠 Learning Outcomes
After completing this lab, you should be able to:
- Recognize different time complexity classes empirically.  
- Understand how nested loops cause **quadratic time growth**.  
- Relate the runtime curve to **Big-O notation**.  
- Implement and analyze search algorithms using arrays.

---

### 📋 Files Provided
| File | Description |
|------|-------------|
| `MainProgram.cpp` | The lab code (you only complete the 3 search functions). |
| `ArrayListType` | Already implemented; do not modify. |
| `README.md` | This document. |

---

### 🧪 Submission Guidelines
- Complete all three search functions (`badSearch`, `linearSearch`, `binarySearch`).  
- Do **not** modify any other part of the program.  
- Submit only `MainProgram.cpp` to GitHub Classroom.  
- The output should display realistic runtime differences.

---

### 🧩 Optional Discussion Question
Explain *why* the bad search grows quadratically.  
If each algorithm is tested with double the input size, which one’s runtime increases the most, and why?

---

© 2025 Bahçeşehir University — CMP2003 Data Structures
