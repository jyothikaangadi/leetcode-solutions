# Valid Palindrome

- **Difficulty:** Easy
- **LeetCode:** https://leetcode.com/problems/valid-palindrome/
- **Approach:** Use two pointers, skip non-alphanumeric bytes, and compare lowercase characters.
- **Time complexity:** O(n)
- **Space complexity:** O(1)
- **Typical test:** `"A man, a plan, a canal: Panama"` → `true`.
- **Edge test:** `" "` → `true`.
- **Notes:** Cast each character to `unsigned char` before passing it to `isalnum` or `tolower`. Empty and punctuation-only strings are palindromes.
