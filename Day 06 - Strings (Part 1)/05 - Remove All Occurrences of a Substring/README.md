# 1910. Remove All Occurrences of a Substring

**LeetCode:** https://leetcode.com/problems/remove-all-occurrences-of-a-substring/

## Approach: Repeated Search and Erase

The solution repeatedly searches for the first occurrence of `part` in `s`. Whenever it finds a match, it removes that occurrence and searches again in the updated string. The process stops when no occurrence remains.

### How it works

1. Use `s.find(part)` to locate the first occurrence of `part` in the current string.
2. While the position is not `string::npos`, remove the matching substring using `s.erase(pos, part.size())`.
3. Search the updated string again because removing a substring can bring previously separated characters together and create a new occurrence of `part`.
4. When `find()` returns `string::npos`, no occurrence remains, so return the resulting string.

### Why search again from the beginning?

After an occurrence is erased, a new match may form across the join between the characters on either side of the removed substring. Searching again from the beginning ensures that the first occurrence in the updated string is always removed, as required.

## Complexity Analysis

Let `n` be the initial length of `s` and `m` be the length of `part`.

- **Time Complexity: Worst-case O(n²)** — Each search can take linear time, and repeated string erasures can also shift characters. In the worst case, many occurrences are removed one by one, causing quadratic total work (with additional dependence on the substring-search implementation and `m`).
- **Auxiliary Space Complexity: O(1)** — The algorithm uses only a few variables and modifies the string directly. This excludes any implementation-internal temporary storage used by the standard library.

## Key Concepts

- String Searching: `find()`
- String Modification: `erase()`
- Repeated Pattern Removal

## C++ Solution

See [Solution.cpp](./Solution.cpp).
