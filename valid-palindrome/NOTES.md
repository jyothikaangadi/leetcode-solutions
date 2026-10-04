# Valid Palindrome

## Problem

Given a string, determine whether it is a palindrome after converting uppercase letters to lowercase and ignoring non-alphanumeric characters.

## Difficulty

Easy

## LeetCode Link

https://leetcode.com/problems/valid-palindrome/

## Approach

The solution uses the two-pointer technique.

One pointer starts from the beginning of the string and another pointer starts from the end. Non-alphanumeric characters are skipped. The characters at both pointers are converted to lowercase and compared.

If the characters are different, the string is not a palindrome. Otherwise, the pointers move towards the centre.

## Time Complexity

O(n)

Each character is processed at most once.

## Space Complexity

O(1)

Only two pointer variables are used apart from the input string.

## Test Cases

### Test Case 1 — Typical Case

Input:

```text
"A man, a plan, a canal: Panama"