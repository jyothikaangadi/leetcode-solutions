# Valid Palindrome

## Problem Name
Valid Palindrome

## Difficulty
Easy

## LeetCode Link
https://leetcode.com/problems/valid-palindrome/

## Approach
I used the two-pointer approach. One pointer starts from the beginning of the string and another pointer starts from the end. Non-alphanumeric characters are skipped. Both characters are converted to lowercase before comparison.

If the characters are different, the string is not a palindrome. Otherwise, both pointers move towards the centre until they meet.

## Time Complexity
O(n)

## Space Complexity
O(1)

## Test Cases

### Test Case 1 — Typical Case
Input:
"A man, a plan, a canal: Panama"

Expected Output:
Palindrome

### Test Case 2 — Edge Case
Input:
" "

Expected Output:
Palindrome

## Notes / Edge Cases
- Uppercase and lowercase characters are treated as the same.
- Spaces and punctuation are ignored.
- A string containing only non-alphanumeric characters is considered a palindrome.