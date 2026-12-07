# Merge Two Sorted Lists

- **Difficulty:** Easy
- **LeetCode:** https://leetcode.com/problems/merge-two-sorted-lists/
- **Approach:** Use a dummy head and append the smaller current node from the two sorted input lists.
- **Time complexity:** O(n + m)
- **Space complexity:** O(1) auxiliary space
- **Typical test:** `[1,2,4]` and `[1,3,4]` → `[1,1,2,3,4,4]`.
- **Edge test:** `NULL` and `NULL` → `NULL`.
- **Notes:** Existing nodes are relinked and reused. Either input may independently be empty.
