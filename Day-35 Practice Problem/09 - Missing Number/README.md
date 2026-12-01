# 9. Missing Number

- **Platform:** LeetCode
- **Problem:** [268. Missing Number](https://leetcode.com/problems/missing-number/)
- **Topic:** Arrays, Hashing, Bit Manipulation, XOR
- **Folder:** Day-35 Practice Problem
- **Question:** 9

## Problem

An array contains `n` distinct numbers taken from the range `[0, n]`. Exactly one number from that range is missing. Find the missing number.

This solution includes three approaches.

## Approach 1: Unordered Set (Hashing)

1. Insert all array elements into an `unordered_set`.
2. Start checking integers from `1` upward.
3. Stop at the first integer that is not present in the set.
4. If every integer from `1` through `n` is present, the missing value must be `0`; return it.

The set provides average O(1) lookup, so checking the possible values is efficient. This approach is straightforward and makes membership testing explicit.

- **Time Complexity:** O(n) average — constructing the set takes O(n) average time and the search performs at most n+1 average O(1) lookups. Worst-case hash-table behavior can be worse.
- **Auxiliary Space:** O(n) — the set stores the input elements.

## Approach 2: XOR of the Expected and Actual Values

1. XOR all elements of the input array into `xor1`.
2. XOR all integers from `1` through `n` into `xor2`.
3. Return `xor1 ^ xor2`.

XOR has two useful properties: `x ^ x = 0` and `x ^ 0 = x`. Every value present in both collections cancels out. Since the array contains values from `[0, n]` with one missing, the remaining value is the missing number. Including or omitting zero in the expected XOR makes no difference because XOR with zero changes nothing.

- **Time Complexity:** O(n) — two linear traversals.
- **Auxiliary Space:** O(1) — only two accumulator variables are used.

## Approach 3: XOR with the O(1) Range Formula (Implemented)

This approach calculates the XOR of the array using `accumulate` with `bit_xor`, then calculates the XOR of the complete range `0` through `n` using a repeating modulo-4 pattern.

For `XOR(0 ... n)`:

| n % 4 | XOR result |
|---:|---|
| 0 | n |
| 1 | 1 |
| 2 | n + 1 |
| 3 | 0 |

The helper function `xor_1_to_n(n)` applies this pattern in O(1) time. XOR the complete-range result with the XOR of the array; all present values cancel, leaving the missing value.

- **Time Complexity:** O(n) — `accumulate` traverses the array once; the range XOR formula takes O(1).
- **Auxiliary Space:** O(1) — only scalar variables are used, excluding implementation details of the standard algorithm.

## Complexity Comparison

| Approach | Time Complexity | Auxiliary Space |
|---|---|---|
| Unordered Set | O(n) average | O(n) |
| Two XOR traversals | O(n) | O(1) |
| XOR + modulo-4 formula | O(n) | O(1) |

## Why the XOR approaches work

XOR is associative and commutative, and equal values cancel each other because `x ^ x = 0`. Combining the XOR of the input with the XOR of the expected range cancels every number that is present. The only value left is the missing number.

## Solution

See [Solution.cpp](./Solution.cpp).
