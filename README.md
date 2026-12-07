# LeetCode Solutions

## Student details

- **Name:** Jyothika S. Angadi
- **Roll number:** R25EM038
- **Course:** Computer Science Engineering
- **Semester:** 3rd Semester

## Activity

This repository contains eight C solutions for selected LeetCode problems, local test harnesses, and notes describing each approach and its complexity. Each `solution.c` contains only the function and data structures required by LeetCode; local tests live separately in `tests/`.

## Contents

- [Arrays & Strings](#arrays--strings)
- [Basic Algorithms](#basic-algorithms)
- [Stacks](#stacks)
- [Linked Lists](#linked-lists)
- [Progress tracker](PROGRESS.md)
- [Submission screenshots](submission-screenshots/)

## Arrays & Strings

| Problem | C solution | Notes |
|---|---|---|
| Two Sum | [solution.c](arrays-strings/two-sum/solution.c) | [NOTES.md](arrays-strings/two-sum/NOTES.md) |
| Valid Palindrome | [solution.c](arrays-strings/valid-palindrome/solution.c) | [NOTES.md](arrays-strings/valid-palindrome/NOTES.md) |
| Best Time to Buy and Sell Stock | [solution.c](arrays-strings/best-time-to-buy-and-sell-stock/solution.c) | [NOTES.md](arrays-strings/best-time-to-buy-and-sell-stock/NOTES.md) |

## Basic Algorithms

| Problem | C solution | Notes |
|---|---|---|
| Binary Search | [solution.c](basic-algorithms/binary-search/solution.c) | [NOTES.md](basic-algorithms/binary-search/NOTES.md) |

## Stacks

| Problem | C solution | Notes |
|---|---|---|
| Valid Parentheses | [solution.c](stacks/valid-parentheses/solution.c) | [NOTES.md](stacks/valid-parentheses/NOTES.md) |
| Min Stack | [solution.c](stacks/min-stack/solution.c) | [NOTES.md](stacks/min-stack/NOTES.md) |

## Linked Lists

| Problem | C solution | Notes |
|---|---|---|
| Reverse Linked List | [solution.c](linked-lists/reverse-linked-list/solution.c) | [NOTES.md](linked-lists/reverse-linked-list/NOTES.md) |
| Merge Two Sorted Lists | [solution.c](linked-lists/merge-two-sorted-lists/solution.c) | [NOTES.md](linked-lists/merge-two-sorted-lists/NOTES.md) |

## Local testing

Each standalone test harness is in `tests/`. From the repository root, compile a harness with GCC, for example `gcc -std=c11 -Wall -Wextra -Werror tests/test_two_sum.c -o tests/test_two_sum.exe`, then run the resulting executable. Generated `.exe` files are ignored by Git.

## Submission screenshots

`submission-screenshots/` is reserved for genuine LeetCode Accepted result screenshots. No screenshot is included until the judge result has been verified. The pre-existing root-level `screenshots` file is preserved as found.

## Preserved root-level copies

The original root-level `two-sum/` and `valid-palindrome/` copies are preserved unchanged. The canonical assignment solutions are the linked files listed in the four topic sections above.
