# Day 2: Gift Shop

- Puzzle: [Advent of Code 2025 — Day 2](https://adventofcode.com/2025/day/2)

## Problem Summary

- **Part 1:** Parse comma-separated numeric ranges `[u, v]` and sum all IDs in those ranges formed by repeating a digit sequence **exactly twice** (e.g., `55`, `6464`, `123123`).
- **Part 2:** Sum all **distinct** IDs in those ranges formed by repeating a digit sequence **at least twice** (e.g., `1111111`, `123123123`).

## Approach

### Part 1
Parse all `(u, v)` intervals and track `max_num = max(v)`. Iterate seed `i >= 1` while tracking `cur_multiplier = 10^digits(i)`, construct `check_num = i * (1 + cur_multiplier)` until `check_num > max_num`, and add `check_num` whenever it falls inside an interval.

### Part 2
For each seed `i >= 1` whose 2-repeat `check_num = i * (1 + cur_multiplier)` is at most `max_num`, repeatedly extend `check_num = check_num * cur_multiplier + i` (`2, 3, 4, ...` copies) while `check_num <= max_num`. Deduplicate matched IDs across different seed lengths using an `unordered_map<ll, bool>` (`mpp`) before adding to `ans`.

## Complexity

- **Time:** `O(K * sqrt(M))` where `M` is the maximum range upper bound and `K` is the number of intervals.
- **Space:** `O(K + U)` where `U` is the number of matched unique invalid IDs stored in `mpp`.
