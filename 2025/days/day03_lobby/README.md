# Day 3: Lobby

- Puzzle: [Advent of Code 2025 — Day 3](https://adventofcode.com/2025/day/3)

## Problem Summary

- **Part 1:** For each digit bank string, pick `2` digits in order (`i < j`) maximizing the 2-digit number formed, and sum the maximum across all banks.
- **Part 2:** For each digit bank string, pick `12` digits in order maximizing the 12-digit number formed, and sum the maximum across all banks.

## Approach

### Part 1
Iterate over every ordered pair `(i, j)` with `i < j` in each bank string, evaluate `10 * (s[i] - '0') + (s[j] - '0')`, take the maximum per bank, and accumulate into `ans`.

### Part 2
Initialize `val` with the integer value of the first `12` digits (`s[0..11]`). For each subsequent digit `s[i]`, `check(val, s[i] - '0')` tries dropping each of the `12` existing digits (splitting `val` via powers of `10`) and appending the new digit at the ones place, keeping the maximum across all `12` replacements and the previous `val`.

## Complexity

- **Time:** Part 1 is `O(B * L^2)` and Part 2 is `O(B * K * L)` (`K = 12`), where `B` is the number of banks and `L` is bank length.
- **Space:** `O(L)` to store the current bank string.
