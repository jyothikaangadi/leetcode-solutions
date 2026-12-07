# Best Time to Buy and Sell Stock

- **Difficulty:** Easy
- **LeetCode:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
- **Approach:** Track the lowest earlier price and the best profit seen while scanning once.
- **Time complexity:** O(n)
- **Space complexity:** O(1)
- **Typical test:** `[7,1,5,3,6,4]` → `5`.
- **Edge test:** `[7]` → `0`.
- **Notes:** Buying must happen before selling. Return zero when no positive profit is possible.
