# Day 11: Reactor

- Puzzle: [Advent of Code 2025 — Day 11](https://adventofcode.com/2025/day/11)

## Problem Summary

- **Part 1:** Count all directed paths from `you` to `out` through the reactor wiring DAG.
- **Part 2:** Count all directed paths from `svr` to `out` that visit both `dac` and `fft` (in either order).

## Approach

### Part 1
Map device names to 1-based IDs and build forward `edges`, `outdeg`, and reverse `rev_edges`. Seed `dp[mpp["out"]] = 1` and run reverse Kahn topological propagation from `outdeg == 0` nodes until `"you"` is popped, then output `dp[mpp["you"]]`.

### Part 2
Because the wiring graph is a DAG, any path from `svr` to `out` visiting both `dac` and `fft` passes through them in one of two disjoint orders:
- `svr -> dac -> fft -> out` (`one`)
- `svr -> fft -> dac -> out` (`two`)

Compute waypoint path counts with a memoized DAG DFS (`paths` using `memo`) and sum the products `paths(svr, dac) * paths(dac, fft) * paths(fft, out)` and `paths(svr, fft) * paths(fft, dac) * paths(dac, out)`.

## Complexity

- **Time:** `O(V + E)` for topological DP in Part 1 and memoized DAG path counting in Part 2.
- **Space:** `O(V + E)` for the adjacency lists and DP/memo tables.
