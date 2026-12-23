# Day 10: Factory

- Puzzle: [Advent of Code 2025 — Day 10](https://adventofcode.com/2025/day/10)

## Problem Summary

- **Part 1:** Toggle indicator lights from all off to match `[...]` using the fewest button presses, summed across all machines.
- **Part 2:** Starting counters at `0`, increment counters by `+1` per button press to hit exact `{...}` joltage targets with the fewest total presses across all machines.

## Approach

### Part 1
Convert each machine's `[...]` target to a bitmask `target` and each `(...)` button to a toggle mask in `vals`. Backtrack over taking or skipping each button once (`cur ^ vals[idx]`) to find `minimum` presses per machine and sum into `ans`.

### Part 2
Precompute all `2^k` `0/1` button subsets via `fill_map`, bucketing `{contribution_vector, cnt}` by its odd/even `parity` mask inside `mpp`. Then run bit-level DFS `recur(rhs, mpp, cost, mult)` (`mult = 1, 2, 4, ...`): check `(rhs[i] / mult) % 2` to form the required parity mask, branch only over `mpp[parity]` entries with `cur[i] * mult <= rhs[i]`, subtract `cur[i] * mult`, and recurse to `mult * 2` while pruning on `cost >= minimum` and `mult > (1LL << 9)`.

## Complexity

- **Time:** `O(2^k)` per machine for Part 1; `O(2^k * m)` subset precomputation plus parity-filtered search over `O(log(max_rhs))` bit levels per machine for Part 2 (`k <= 13`, `m <= 10`).
- **Space:** `O(2^k * m)` for `mpp` per machine.
