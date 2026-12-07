# Reverse Linked List

- **Difficulty:** Easy
- **LeetCode:** https://leetcode.com/problems/reverse-linked-list/
- **Approach:** Iteratively reverse each `next` pointer using previous, current, and saved-next pointers.
- **Time complexity:** O(n)
- **Space complexity:** O(1)
- **Typical test:** `1 -> 2 -> 3` → `3 -> 2 -> 1`.
- **Edge test:** `NULL` → `NULL`.
- **Notes:** Save the next node before changing the current node's link. A one-node list remains unchanged.
