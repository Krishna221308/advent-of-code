# Day 7: Lava Flows

- Puzzle: [Advent of Code 2026 — Day 7](https://adventofcode.com/2026/day/7)

## Problem Summary

- **Part 1:** Resolve relative offset (`dx,dy from`) and midpoint (`between`) rules starting from fixed coordinates to locate `SHOVEL`.
- **Part 2:** Solve the coupled linear constraint system to determine the coordinates of `X`.

## Approach

### Part 1
Parse `at`, `between`, and relative offset rules, seed known points into `mpp`/`mpp_vis`, and run iterative queue-based constraint propagation (`don`) resolving any equation where enough endpoints are known until no further progress is made (or the target is resolved).

### Part 2
Translate every constraint into linear equations over node IDs (`x_u = c`, `2 x_u - x_v - x_w = 0`, `x_u - x_v = dx` and similarly for `y`) sharing the same coefficient matrix `A`, then run Gaussian elimination (`gaussian`) on both `bx` and `by` to extract `(X_x, X_y)`.

## Complexity

- **Time:** `O(E^2)` worst-case passes for Part 1 propagation; `O(E * V^2)` for `E` equations and `V` variables in Part 2 Gaussian elimination.
- **Space:** `O(E * V)` for the equation matrix.
