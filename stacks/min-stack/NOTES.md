# Min Stack

- **Difficulty:** Medium
- **LeetCode:** https://leetcode.com/problems/min-stack/
- **Approach:** Keep parallel value and prefix-minimum arrays so the current minimum is available at the top.
- **Time complexity:** O(1) per operation
- **Space complexity:** O(n)
- **Typical test:** Push `-2, 0, -3`; `getMin()` → `-3`.
- **Edge test:** Push `2, 2`, pop once; `top()` and `getMin()` → `2`.
- **Notes:** The arrays grow dynamically. Pop is safe on an empty stack, and the returned minimum remains correct after popping duplicate minima.
