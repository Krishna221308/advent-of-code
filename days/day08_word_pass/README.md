# Day 8: Word Pass

- Puzzle: [Advent of Code 2026 — Day 8](https://adventofcode.com/2026/day/8)

## Problem Summary

- **Part 1:** Iteratively expand the seed string (at step `k`, reverse the `k`-character slice starting at 1-based index `k` and append it) and extract the `len`-character password starting at 1-based position `n`.
- **Part 2:** Extract the `len`-character password starting at 1-based position `10^14 + n` without materializing a `10^14`-length string.

## Approach

### Part 1
Parse the seed, `n`, and `len`, expand the string iteratively by appending reversed slices `[start, start + dist)` for `dist = 1, 2, ...`, and print the `len` characters starting at 0-based index `n - 1`.

### Part 2
Notice the block appended at step `k` has length `k` and depends only on indices `[k, 2k - 1]` — at step `k`, only a sliding window (`deque<char>`) of size `k` is needed to simulate the active chunk (Advancing `l` by `1` and `r` by `2` per step, reversing via `push_front`/`pop_back`). Precompute the prefix `s` up to `3 * 10^7` characters (covering `r ~ 2.83 * 10^7` since total length reaches `10^14 + n` around step `k ~ 1.414 * 10^7`), step `cur_len += dq.size()` until crossing `target = 10^14 + n`, then trim the front of `dq` to read the `len` characters.

## Complexity

- **Time:** `O(M)` prefix precomputation where `M ~ 3 * 10^7` (`O(sqrt(target))` total steps).
- **Space:** `O(M)` to store the prefix string and active chunk deque.
