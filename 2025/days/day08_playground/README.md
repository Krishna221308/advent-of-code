# Day 8: Playground

- Puzzle: [Advent of Code 2025 — Day 8](https://adventofcode.com/2025/day/8)

## Problem Summary

- **Part 1:** Connect the `1,000` closest pairs of 3D junction boxes by straight-line Euclidean distance, then multiply the sizes of the `3` largest circuits.
- **Part 2:** Continue processing pairs in ascending distance order until all junction boxes form a single connected circuit, and multiply the `X` coordinates of the final pair that unifies everything.

## Approach

### Part 1
Parse all `n` 3D coordinates, generate all `n(n - 1)/2` pairs with squared Euclidean distance `d`, and sort ascending. Iterate over the first `1,000` pairs, assigning/relabeling circuit IDs in `code` (skipping pairs already in the same circuit). Count sizes of each circuit ID into a max-heap (`priority_queue`) and multiply the top `3`.

### Part 2
Using the same sorted distance list, track remaining ungrouped boxes (`rem`) and active component IDs (`st`), updating `ans = coords[u][0] * coords[v][0]` before processing each pair until `rem == 0 && st.size() == 1`.

## Complexity

- **Time:** `O(n^2 log n)` to sort all pairs (plus `O(n^2)` component relabeling across merges).
- **Space:** `O(n^2)` to store the sorted pair list `dists`.
