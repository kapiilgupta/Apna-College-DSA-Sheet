# 242. Valid Anagram

**LeetCode:** https://leetcode.com/problems/valid-anagram/

## Approach: Character Frequency Counting

The solution uses a frequency array of size 26 to count the occurrences of each lowercase English letter.

### How it works

1. Create a vector `freq` of size 26, initialized with zeroes. Each index represents one lowercase English letter.
2. Traverse string `s` and increment the frequency of each character using `freq[c - 'a']++`.
3. Traverse string `t` and decrement the frequency of each character using `freq[c - 'a']--`.
4. Traverse the frequency array. If any entry is non-zero, the strings contain different character frequencies, so return `false`.
5. If all entries are zero, both strings contain exactly the same characters with the same frequencies, so return `true`.

### Why this works

Anagrams contain the same characters with identical frequencies, regardless of their order. Incrementing counts for the first string and decrementing them for the second makes every frequency zero exactly when the two strings are anagrams.

## Complexity Analysis

Let `n` be the length of `s` and `m` be the length of `t`.

- **Time Complexity: O(n + m)** — Each string is traversed once, followed by a traversal of the fixed-size frequency array (26 entries).
- **Auxiliary Space Complexity: O(1)** — The frequency vector always contains exactly 26 integers, independent of the input size.

## Note

This implementation assumes both strings contain only lowercase English letters (`'a'` to `'z'`), as specified by the corresponding problem constraints.

## C++ Solution

See [Solution.cpp](./Solution.cpp).
