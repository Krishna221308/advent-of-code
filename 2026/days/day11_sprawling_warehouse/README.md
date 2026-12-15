# Day 11: Sprawling Warehouse

- Puzzle: [Advent of Code 2026 — Day 11](https://adventofcode.com/2026/day/11)

## Problem Summary

- **Part 1:** Execute the conditional `acc` instruction list forward starting from `acc = 2026` and return the final register value.
- **Part 2:** Count how many initial integer values of `acc` produce `2026` at the end of the program.

## Approach

### Part 1
Parse each instruction token-by-token (`acc = acc + X` or `acc = X - acc`, optionally guarded by `if acc > Y` or `if acc < Y`) and execute the updates sequentially starting from `acc = 2026`.

### Part 2
Because billions/trillions of starting integers converge to `2026`, track closed integer intervals `[l, r]` instead of individual numbers. Starting from `{[2026, 2026]}`, walk backward through all instructions:
- Unconditional instructions shift (`[l - k, r - k]`) or reflect (`[c - r, c - l]`) every interval.
- Conditional instructions split into two candidate preimage sets — values that fail the guard (unchanged) and inverted preimages that satisfy the guard — then intersect with the guard range.
- Sort and merge overlapping or adjacent (`l <= cur.second + 1`) intervals after each step, and sum `(r - l + 1)` at the end.

## Complexity

- **Time:** `O(L)` for Part 1; `O(L * I log I)` for Part 2 across `L` lines and `I` active intervals.
- **Space:** `O(1)` extra for Part 1; `O(I)` for active intervals in Part 2.
