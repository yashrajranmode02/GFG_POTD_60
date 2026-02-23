# Day 02 – Union of Two Arrays

## 📌 Problem
Given two arrays, return the union of both arrays.
The union should contain only distinct elements.

---

## 🧠 Intuition

The key requirement is uniqueness.

Instead of manually checking duplicates, we can use a **set**:

- A set automatically stores only unique elements.
- Insert all elements of array `a` into the set.
- Insert all elements of array `b` into the same set.
- Convert the set back to a vector.

Since sets store elements in sorted order, the result will also be sorted.

This makes the implementation simple and clean.

---

## ⚙️ Approach

1. Create a set.
2. Insert all elements from both arrays.
3. Traverse the set and store elements into a vector.
4. Return the vector.

---

## ⏱ Complexity

- Time Complexity: O((n + m) log(n + m))
  (each insertion in set takes log n time)

- Space Complexity: O(n + m)
  (for storing unique elements)

---

## 💻 Implementation

See `solution.cpp`