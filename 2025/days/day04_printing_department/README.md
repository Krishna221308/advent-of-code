# Day 4: Printing Department

- Puzzle: [Advent of Code 2025 — Day 4](https://adventofcode.com/2025/day/4)

## Problem Summary

- **Part 1:** Given a grid of paper rolls (`@`) and empty spaces (`.`), count how many `@` cells have fewer than `4` adjacent `@` neighbors across the 8 surrounding directions.
- **Part 2:** Repeatedly remove all accessible `@` cells (fewer than `4` adjacent `@` neighbors) until no more can be removed, and count the total number of removed rolls.

## Approach

### Part 1
Read the `n x m` grid and scan every cell `(i, j)`. For each `@` cell, count `@` neighbors in all `8` directions (`dx`, `dy`) and increment `ctr` when the count is `< 4`.

### Part 2
Initialize `counter[i][j]` with each `@` cell's initial `8`-neighbor `@` count (marking `.` cells as `-1`). Enqueue every `@` with `counter[i][j] < 4` (marking it `-1`), then run a BFS/peeling queue: pop each removed cell, increment `ctr`, decrement `counter[nr][nc]` for active `@` neighbors, and enqueue any neighbor whose degree drops below `4`.

## Complexity

- **Time:** `O(n * m)` for both Part 1 and Part 2 (each cell enters the queue at most once).
- **Space:** `O(n * m)` for the grid, degree matrix `counter`, and BFS queue.
