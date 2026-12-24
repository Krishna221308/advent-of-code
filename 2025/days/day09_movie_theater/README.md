# Day 9: Movie Theater

- Puzzle: [Advent of Code 2025 — Day 9](https://adventofcode.com/2025/day/9)

## Problem Summary

- **Part 1:** Given a sequence of red tile coordinates forming a loop on a floor grid, find the largest axis-aligned rectangle using any two red tiles as opposite corners.
- **Part 2:** Find the largest axis-aligned rectangle with red opposite corners whose tiles are all red or green (lying on or inside the loop polygon).

## Approach

### Part 1
Store all red tile coordinates in `intervals`, iterate over every unordered pair `(i, j)` with `i < j`, and take the maximum rectangle area across all pairs.

### Part 2
On hold.

## Complexity

- **Time:** `O(N^2)` over the `N` red tile coordinates.
- **Space:** `O(N)` to store the tile coordinates.
