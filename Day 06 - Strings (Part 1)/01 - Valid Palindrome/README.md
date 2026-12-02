# 125. Valid Palindrome

**LeetCode:** https://leetcode.com/problems/valid-palindrome/

## Approach: Two Pointers

The solution uses two pointers to check whether the string is a palindrome while ignoring non-alphanumeric characters and case differences.

### How it works

1. Initialize pointer `i` at the beginning of the string and pointer `j` at the end.
2. Continue while `i <= j`.
3. If both pointed characters are alphanumeric, compare their lowercase forms. If they differ, the string is not a palindrome.
4. If the left character is not alphanumeric, move `i` forward.
5. Otherwise, if the right character is not alphanumeric, move `j` backward.
6. If both characters are alphanumeric and equal ignoring case, move both pointers inward.
7. If the pointers meet or cross without finding a mismatch, return `true`.

This checks only relevant characters and avoids creating a filtered copy of the string.

## Complexity Analysis

Let `n` be the length of the input string.

- **Time Complexity: O(n)** — Each pointer moves only toward the other pointer. Every character is examined at most a constant number of times.
- **Auxiliary Space Complexity: O(1)** — The algorithm uses only two pointers and a constant amount of extra space.

## Key Concepts

- Two Pointers
- Character Classification: `isalnum()`
- Case Normalization: `tolower()`

## C++ Solution

See [Solution.cpp](./Solution.cpp).
