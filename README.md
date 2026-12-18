## 📅 Day 1 – LeetCode 1351

### Count Negative Numbers in a Sorted Matrix

- **Problem Number:** 1351
- **Difficulty:** Easy
- **Topics:** Array, Matrix, Binary Search,Two Pointers
- **Language:** C++
- **Status:** Solved independently

### Problem Description
Given an `m x n` matrix sorted in non-increasing order both row-wise and column-wise, return the number of negative numbers in the matrix.

### Approach 1: Brute Force

- Traverse every element using nested loops.
- Check whether each element is negative.
- Increment the counter when the condition is satisfied.

**Complexity:**
- Time: O(n × m)
- Space: O(1)

**Implementation:** `countNegatives()`

### Approach 2: Flattening + Sorting + Binary Search

- Convert the 2D matrix into a 1D array.
- Sort the array.
- Apply binary search to find the first non-negative element.
- Its index gives the number of negative elements.

**Complexity:**
- Time: O(n × m × log(n × m))
- Space: O(n × m)

**Learning:** Binary search does not always guarantee an optimized solution. Sorting the matrix elements introduces additional overhead.

**##Approach 3:Two pointers (Optimized code)**
- Start with last row pointing a last row for one pointer.
- Another pointers starts with first values in columns.
- move pointers upwards and right side with respective conditions.

**Complexity:**
-Time: O(n+m).
-Space: O(1).

### Key Learnings

1. Practiced 2D matrix traversal.
2. Applied binary search on a sorted 1D array.
3. Understood why flattening and sorting is inefficient here.
5. Compared brute-force, sorting-based .

**Takeaway:** Always examine the properties of the input before choosing an algorithm.

Problem link: https://leetcode.com/problems/count-negative-numbers-in-a-sorted-matrix/description/?envType=problem-list-v2&envId=binary-search
