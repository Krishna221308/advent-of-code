# Day 3: Foggy Forest

- Puzzle: [Advent of Code 2026 — Day 3](https://adventofcode.com/2026/day/3)

## Problem Summary

- **Part 1:** Count all axis-aligned squares formed by four `#` trees on the grid.
- **Part 2:** Count all squares (both axis-aligned and tilted) formed by four `#` trees.

## Approach

### Part 1
Iterate over every pair of `#` cells on the same row `(i, j)` and `(i, k)` (`k > j`) as a bottom edge of length `diff = k - j`, then check whether `(i - diff, j)` and `(i - diff, k)` are both `#`.

### Part 2
Fix each `#` cell `(i, j)` as the canonical top/top-left corner and iterate over a second `#` cell `(ni, nj)` with `ni > i` and `nj <= j`. Letting `i_diff = ni - i` and `j_diff = j - nj`, the remaining two corners obtained by a 90° rotation are `(i + j_diff, j + i_diff)` and `(ni + j_diff, nj + i_diff)`. Checking bounds and `#` at both corners counts every axis-aligned (`j_diff = 0`) and tilted (`j_diff > 0`) square exactly once.

## Complexity

- **Time:** `O(N * M^2)` for Part 1; `O(N^2 * M^2)` worst-case (bounded by pairs of `#` cells) for Part 2.
- **Space:** `O(N * M)` to store the `N x M` grid.
