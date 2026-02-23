# Day 01 – Count Subarrays with Given XOR

## 🧠 Intuition

To count subarrays having XOR equal to k:

- Fix a starting index.
- Extend the subarray to every possible ending index.
- Maintain a running XOR.
- If the running XOR becomes k, increment the count.

This works because XOR is associative, allowing incremental computation.

## ⏱ Complexity

- Time: O(n²)
- Space: O(1)

## 💻 Implementation

See solution.cpp