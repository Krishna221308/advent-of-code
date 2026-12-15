# Day 2: Fulminating Farmland

- Puzzle: [Advent of Code 2026 — Day 2](https://adventofcode.com/2026/day/2)

## Problem Summary

- **Part 1:** Simulate the robot moving sequentially along the repeating `roygbv` cycle starting from `r`, and sum total steps.
- **Part 2:** Rearrange the given color counts to maximize total distance traveled.

## Approach

### Part 1
Map `roygbv` to indices `0..5`. Starting at `cur = 'r'`, each step to target color `x` adds `6` if `x == cur` (full cycle to the next occurrence) and `(mpp[x] - mpp[cur] + 6) % 6` otherwise.

### Part 2
Count the frequency of each color, then group all identical colors together in reverse cyclic order (`r`, `v`, `b`, `g`, `y`, `o`). Every repeat of the same color gains the maximum `6` steps, and stepping backward along the cycle maximizes transition distances (`5` per adjacent color step). Run the same distance loop on the rearranged string.

## Complexity

- **Time:** `O(N)` where `N` is the length of the instruction string.
- **Space:** `O(N)` to build the rearranged string (or `O(1)` using counts directly).
