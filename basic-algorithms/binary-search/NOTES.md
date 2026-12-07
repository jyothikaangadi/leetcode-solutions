# Binary Search

- **Difficulty:** Easy
- **LeetCode:** https://leetcode.com/problems/binary-search/
- **Approach:** Repeatedly compare the target with the middle value of the remaining sorted interval.
- **Time complexity:** O(log n)
- **Space complexity:** O(1)
- **Typical test:** `nums = [-1,0,3,5,9,12]`, `target = 9` → index `4`.
- **Edge test:** `nums = [1]`, `target = 2` → `-1`.
- **Notes:** The input must be sorted. The loop also naturally handles an empty array by returning `-1`.
