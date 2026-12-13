# Day 5: Rhythmic Factory

- Puzzle: [Advent of Code 2026 — Day 5](https://adventofcode.com/2026/day/5)

## Problem Summary

- **Part 1:** Starting from `0`, sum all unique numbers reachable in at most `3` button presses.
- **Part 2:** Sum all unique numbers reachable in any number of presses within the 4-digit display limit (`<= 9999`).

## Approach

### Part 1
Parse each button token (`[d]`, `[*d]`, `[/d]`, `[a->b]`, `[oct]`, `[bksp]`) and evaluate all combinations of up to `3` consecutive presses starting from `0`, marking reachable values in a `vis[10000]` boolean array and summing them.

### Part 2
Run a Breadth-First Search (`queue<int>`) starting from `0` over the `0..9999` state space, applying every button at each popped state, discarding values `> 9999` or already visited, and summing all visited values.

## Complexity

- **Time:** `O(B^3)` for Part 1; `O(S * B)` for Part 2 where `B` is the number of buttons and `S = 10000` is the display state space.
- **Space:** `O(S)` for the visited array and BFS queue.
