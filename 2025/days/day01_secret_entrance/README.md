# Day 1: Secret Entrance

- Puzzle: [Advent of Code 2025 — Day 1](https://adventofcode.com/2025/day/1)

## Problem Summary

- **Part 1:** Starting at position `50` on a circular `0–99` dial, execute all `L`/`R` rotations and count how many times the dial lands on `0` after a rotation.
- **Part 2:** Count every click that lands on or passes through `0` across all rotations (including full `100`-click loops and intermediate clicks).

## Approach

### Part 1
Maintain `start = 50`. For each instruction `(where, dist)`, wrap `start` modulo `100` (`(start - dist % 100 + 100) % 100` for `'L'`, `(start + dist % 100) % 100` for `'R'`) and increment `ctr` whenever `start == 0`.

### Part 2
For `'R'`, add `(start + dist) / 100` to `ctr` and set `start = (start + dist) % 100`. For `'L'`, add `dist / 100` for complete turns, reduce `dist %= 100`, and only count the partial-turn crossing or landing on `0` when `start != 0` before subtracting `dist` (avoiding double-counting when leaving `0` to the left).

## Complexity

- **Time:** `O(N)` where `N` is the number of rotation instructions (`O(1)` per instruction).
- **Space:** `O(1)` auxiliary space.
