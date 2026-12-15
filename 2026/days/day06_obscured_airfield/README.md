# Day 6: Obscured Airfield

- Puzzle: [Advent of Code 2026 — Day 6](https://adventofcode.com/2026/day/6)

## Problem Summary

- **Part 1:** Reconstruct the `N x N` airfield light grid from orthogonal wire connections and find the center light ID.
- **Part 2:** Align the reconstructed grid to the given anchor coordinates and find the coordinates of light `2026`.

## Approach

### Part 1
Parse the undirected wire graph and run a BFS from each active node to measure its eccentricity (maximum shortest-path distance to any other light). The unique center of the odd-sized square grid minimizes this maximum distance (`40` on a `41 x 41` grid).

### Part 2
Locate the center light as in Part 1, then collect the four corners at distance `cur_cnt = N - 1` from the center (`bfs_dist`) and pick an adjacent corner `corner_2` nearest to `corner_1` (`bfs_adj`). Run two BFS passes (`dists_1`, `dists_2`) from `corner_1` and `corner_2` to assign local coordinates `r = (dists_1[u] + dists_2[u] - cur_cnt) / 2`, `c = dists_1[u] - r`, and center them around `(0, 0)`. Test all 8 square symmetries (4 rotations × 2 reflections) with the translation offset from anchor `1` until anchors `1, 2, 3` all match their target coordinates, then transform light `2026`.

## Complexity

- **Time:** `O(V * (V + E))` across all `V` BFS passes (where `V = N^2`, `E ~ 2V`).
- **Space:** `O(V + E)` for the adjacency list and distance arrays.
