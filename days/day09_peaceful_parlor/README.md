# Day 9: Peaceful Parlor

- Puzzle: [Advent of Code 2026 — Day 9](https://adventofcode.com/2026/day/9)

## Problem Summary

- **Part 1:** Use local constraint propagation to deduce forced pipe tiles and compute the score.
- **Part 2:** Enforce the single-closed-loop constraint via propagation and backtracking to solve the full board.

## Approach

### Part 1
Iteratively scan the grid until reaching a fixpoint (`while (change)`):
- `check_poss` rules out directions pointing out of bounds, into `#`, or into closed sides of adjacent pipes; when only `2` directions remain possible for a `.` cell, it locks in the unique pipe shape (`|`, `-`, `F`, `7`, `L`, `J`).
- `check_open` checks which adjacent pipes force an open connection into a `.` cell; when `2` neighbors require a connection, it locks in the matching pipe shape.

Once no more cells change, `find` scores all resolved pipes using `(1 + i + 1000 * j) * value[pipe]`.

### Part 2
On hold.

## Complexity

- **Time:** `O(K * N * M)` where `N x M` is the grid size and `K` is the number of propagation rounds until fixpoint.
- **Space:** `O(N * M)` to store the grid.
