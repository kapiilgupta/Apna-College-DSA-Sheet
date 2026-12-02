# 443. String Compression

**LeetCode:** https://leetcode.com/problems/string-compression/

## Approach: Run-Length Encoding Using a Temporary String

The solution traverses the character array, identifies consecutive groups of identical characters, and builds the compressed representation in a temporary string.

### How it works

1. Initialize `idx` to mark the starting index of the current group and create an empty string `s` to store the compressed result.
2. Traverse the array from the second character onward.
3. When the current character differs from the previous character, the previous group has ended.
4. Append that group's character to `s`. If the group contains more than one character, append its count using `to_string()`.
5. Update `idx` to the start of the next group.
6. After the loop, process the final group in the same way.
7. Resize `chars` to the compressed string's length, copy the compressed characters back into `chars`, and return the new length.

### Example

For `chars = ['a','a','b','b','c','c','c']`, the groups are `aa`, `bb`, and `ccc`. The compressed representation becomes `a2b2c3`, so the returned length is `6`.

## Complexity Analysis

Let `n` be the original number of characters.

- **Time Complexity: O(n)** — The array is traversed once to form the compressed string, and the compressed result is copied back in linear time.
- **Auxiliary Space Complexity: O(n)** — The temporary string can store up to O(n) characters in the worst case.

## Key Concepts

- String Compression
- Run-Length Encoding
- Consecutive Group Counting

## Note

This implementation uses an additional temporary string. The LeetCode problem also asks for an in-place solution; this approach writes the compressed result back into the input vector but uses O(n) auxiliary space while constructing it.

## C++ Solution

See [Solution.cpp](./Solution.cpp).
