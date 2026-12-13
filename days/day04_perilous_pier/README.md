# Day 4: Perilous Pier

- Puzzle: [Advent of Code 2026 — Day 4](https://adventofcode.com/2026/day/4)

## Problem Summary

- **Part 1:** For each barcode line, find the smallest valid repeating period supporting `?` wildcards, and sum them.
- **Part 2:** Concatenate all lines into a single sequence and find its smallest repeating period.

## Approach

### Part 1
For each line `s` of length `n`, test candidate periods `i = 1..n`. Maintain a period pattern `temp` initialized to `'?'` of length `i`, iterate through `j = 0..n-1`, skip `'?'`, lock `temp[j % i]` on the first non-wildcard character at that residue, and break early if a mismatch occurs. Sum the smallest valid `i` across all lines.

### Part 2
Concatenate all input strings into one continuous sequence `s`, then apply the same `calc(s)` smallest-period check with early mismatch exit.

## Complexity

- **Time:** `O(n^2)` worst-case per tested string of length `n` (much faster in practice due to early mismatch breaks; `O(L^2)` worst-case on concatenated length `L` in Part 2).
- **Space:** `O(n)` for Part 1; `O(L)` to hold the concatenated sequence in Part 2.
