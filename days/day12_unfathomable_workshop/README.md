# Day 12: Unfathomable Workshop

- Puzzle: [Advent of Code 2026 — Day 12](https://adventofcode.com/2026/day/12)

## Problem Summary

- **Part 1:** Starting with a recursive deployment of room `T`, expand recursively `8` times and deploy every room in mundane mode (`#`/`.`), then find the fewest steps from the leftmost column to the rightmost column.
- **Part 2:** Final-day completion star (no separate Part 2 puzzle).

## Approach

### Part 1
Compress every room type at each depth `k` into a `4 × 4` door-to-door shortest-path table `dp[room][4][4]` across its four center outer doorways (`L=0, U=1, R=2, D=3`):
- **Level `0` (Mundane BFS):** For each room type, run BFS on its `N × N` mundane `#`/`.` grid from each of the 4 outer doors to populate its base `4 × 4` distance matrix.
- **Levels `1..9` (Weighted Dijkstra):** Run Dijkstra (`dists[N][N][4]`) over each room's `N × N` recursive grid `rec[s]`. Each popped state `(d, r, c, enter_door)` tests every exit `ex = 0..3` of that sub-room with internal cost `w = dp[sub][enter_door][ex]`: recording `min(..., d + w)` on outer boundary exits `edges[ex]`, and relaxing into neighbor `(nr, nc, (ex + 2) % 4)` at cost `d + w + 1`.
- After `9` recursive levels (`1` initial recursive deployment of `T` + `8` expansions), read `dp['T'][0][2]` (`L → R`).

## Complexity

- **Time:** `O(R * N^2)` for Level `0` BFS; `O(K * R * N^2 log N)` across `K = 9` recursive levels and `R` room types.
- **Space:** `O(R * N^2)` for the grids and per-level `dp[128][4][4]` / Dijkstra `dists[N][N][4]`.
