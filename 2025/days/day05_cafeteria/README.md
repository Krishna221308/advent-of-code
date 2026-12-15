# Day 5: Cafeteria

- Puzzle: [Advent of Code 2025 — Day 5](https://adventofcode.com/2025/day/5)

## Problem Summary

- **Part 1:** Given inclusive fresh ingredient ID ranges (`u-v`) followed by a blank line and a list of available IDs, count how many available IDs fall inside at least one range.
- **Part 2:** Using only the ID ranges, count the total number of distinct fresh ingredient IDs covered by the union of all ranges.

## Approach

### Part 1
Parse `[u, v]` pairs until the blank line, then scan each candidate ID against the list of ranges (`x <= a && a <= y`), counting hits in `ctr`.

### Part 2
Parse the `[u, v]` ranges, sort them ascending, and append a `{1e18, 1e18}` sentinel so `correct()` flushes the last active merged range automatically. Merge whenever `check.first <= cur.second`, then sum `y - x + 1` across the merged disjoint ranges.

## Complexity

- **Time:** Part 1 is `O(Q * R)` and Part 2 is `O(R log R)`, where `R` is the number of ranges and `Q` is the number of queried IDs.
- **Space:** `O(R)` to store the ranges.
