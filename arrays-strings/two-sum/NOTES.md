# Two Sum

- **Difficulty:** Easy
- **LeetCode:** https://leetcode.com/problems/two-sum/
- **Approach:** Check each pair of distinct indices and return the pair whose values sum to `target`.
- **Time complexity:** O(n^2)
- **Space complexity:** O(1) auxiliary space (O(1) returned output space for the fixed pair).
- **Typical test:** `nums = [2,7,11,15]`, `target = 9` → indices `[0,1]`.
- **Edge test:** `nums = [3,3]`, `target = 6` → indices `[0,1]`.
- **Notes:** The returned array is heap allocated as required by the C interface; set `*returnSize` to 2 when a pair is found. LeetCode guarantees one valid answer.
