# Day 10: Icy Expanse

- Puzzle: [Advent of Code 2026 — Day 10](https://adventofcode.com/2026/day/10)

## Problem Summary

- **Part 1:** For each maze block, move every `@` robot independently to any shelter `S` in minimum steps and multiply the per-maze totals.
- **Part 2:** Broadcast synchronized moves across all `@` robots simultaneously until all robots stand on `S` at once, and multiply the per-maze step counts.

## Approach

### Part 1
Run BFS for each `@` robot independently (`vis[r][c][id]`) to find its shortest path to the nearest shelter `S`, sum the distances for each maze, and multiply across all mazes.

### Part 2
Precompute `dists[x][y]` — the shortest-path distance from every cell to the nearest shelter `S` via multi-source BFS starting from all `S` cells. Run an **A\* search** over joint robot states (`set<pair<int, int>>`):
- Each move (`dx, dy`) attempts to shift all robots simultaneously (blocking any robot that would hit `#` or the border so it stays put).
- Use the admissible heuristic `h = max(dists[x][y])` over all robots in the state, prioritizing states by `g + h`, until every robot occupies an `S` cell.

## Complexity

- **Time:** `O(R * N * M)` per maze for Part 1 (`R` robots); state-space A\* guided by exact shelter distances for Part 2.
- **Space:** `O(R * N * M)` for Part 1; `O(S * R)` for visited joint states in Part 2.
