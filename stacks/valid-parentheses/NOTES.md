# Valid Parentheses

- **Difficulty:** Easy
- **LeetCode:** https://leetcode.com/problems/valid-parentheses/
- **Approach:** Push opening brackets, and require each closing bracket to match the most recent opening bracket.
- **Time complexity:** O(n)
- **Space complexity:** O(n)
- **Typical test:** `"()[]{}"` → `true`.
- **Edge test:** `"("` → `false`.
- **Notes:** A closing bracket with an empty stack, a mismatched pair, or leftover opening brackets makes the string invalid.
