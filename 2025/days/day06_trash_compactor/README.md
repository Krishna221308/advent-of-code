# Day 6: Trash Compactor

- Puzzle: [Advent of Code 2025 — Day 6](https://adventofcode.com/2025/day/6)

## Problem Summary

- **Part 1:** Parse side-by-side vertical arithmetic problems (`+` or `*` at the bottom), reading numbers horizontally per row within each problem column, and sum all problem answers.
- **Part 2:** Using the same aligned text grid, read each problem's operands **vertically by character column** (top-to-bottom, skipping spaces), separated by full blank columns, and sum all problem answers.

## Approach

### Part 1
Parse each number line into integer tokens (`list_num`) and the operator line into `ops`. For each problem index `i`, `check(list_num, ops[i], i)` sums or multiplies `list_num[0..rows-1][i]` and adds the result to `ans`.

### Part 2
Store the number rows verbatim (`vector<string> list_num`) and the operator line `ops` without stripping spacing. For each operator position `i` in `ops`, `calc` scans column `i, i+1, ...`, concatenating non-space digits vertically (`list_num[j][i]`) to parse each number until reaching an all-space column (`temp == ""`) or the end of the row.

## Complexity

- **Time:** `O(R * C)` where `R` is the number of rows and `C` is the line width.
- **Space:** `O(R * C)` for the stored rows (`list_num`).
