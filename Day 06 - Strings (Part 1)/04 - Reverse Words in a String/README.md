# 151. Reverse Words in a String

**LeetCode:** https://leetcode.com/problems/reverse-words-in-a-string/

## Approach: Reverse Entire String, Then Reverse Each Word

The solution first reverses the complete string, trims leading and trailing spaces, and then scans the string to compact the words while reversing each individual word. This produces the words in reverse order, with exactly one space between adjacent words.

### Helper Functions

- `trim(string &s)`: Removes leading and trailing spaces by keeping only the substring between the first and last non-space characters. If the string contains only spaces, it becomes empty.
- `rev(string &s, int i, int j)`: Reverses the characters in the inclusive range `[i, j]` using swaps.

### How the main algorithm works

1. Reverse the entire input string. This puts the words in reverse order, but also reverses the characters within each word.
2. Call `trim()` to remove leading and trailing spaces.
3. Use read pointer `i` to scan the string and write pointer `j` to build the compacted result in the same string.
4. Skip spaces before each word. If a word is not the first word, write exactly one space before it.
5. Copy the current word forward from the read position to the write position, thereby removing extra spaces between words.
6. Reverse the copied word using `rev()` to restore its original character order.
7. After processing all words, resize the string to `j` and return it.

### Example

Input: `"  the sky   is blue  "`

- Reverse the complete string.
- Trim the outer spaces.
- Compact words and reverse each word individually.

Output: `"blue is sky the"`

## Complexity Analysis

Let `n` be the length of the input string.

- **Time Complexity: O(n)** — Reversing the string, trimming it, scanning and compacting its characters, and reversing individual words each take linear time. The total work remains O(n).
- **Auxiliary Space Complexity: O(n)** — The `trim()` helper creates a substring with `substr()`, which can allocate a new string of up to O(n) characters. The remaining processing is in-place.

## Key Concepts

- Two Pointers
- String Reversal
- In-place Compaction
- Removing Extra Spaces

## C++ Solution

See [Solution.cpp](./Solution.cpp).
