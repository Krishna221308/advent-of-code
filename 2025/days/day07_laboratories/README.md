# Day 7: Laboratories

- Puzzle: [Advent of Code 2025 — Day 7](https://adventofcode.com/2025/day/7)

## Problem Summary

- **Part 1:** Simulate tachyon beams falling downward from `S` through splitters (`^`) where overlapping beams merge, and count how many times splitters are triggered.
- **Part 2:** Under the many-worlds interpretation, beams do not merge when landing on the same column; count the total number of quantum timelines exiting the bottom of the manifold.

## Approach

### Part 1
Initialize `cnt[col] = 1` at `S`. Step row-by-row through splitter rows (`i = 2, 4, ...`) via `prop()`: if `s[i] == '^'` and `cnt[i] == 1`, mark `temp[i - 1] = temp[i + 1] = 1` and count one split (`ans += split`); otherwise, preserve `cnt[i] == 1` straight down into `temp[i] = 1`.

### Part 2
Replace boolean beam presence with timeline counts (`ll cnt[i]`). In `prop()`, when `s[i] == '^'`, add `cnt[i]` into both `temp[i - 1]` and `temp[i + 1]`; otherwise, add `cnt[i]` straight down into `temp[i]`. Sum `cnt` across all columns after the last row.

## Complexity

- **Time:** `O(n * m)` where `n` is the number of rows and `m` is the grid width.
- **Space:** `O(n * m)` for the grid (`O(m)` per row state).
