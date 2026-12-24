# Day 12: Christmas Tree Farm

- Puzzle: [Advent of Code 2025 — Day 12](https://adventofcode.com/2025/day/12)

## Problem Summary

- **Part 1:** Given `6` present polyomino shapes fitting in `3 × 3` grids and a list of rectangular tree regions (`h × w`) with required present counts, count how many regions can fit all requested presents without overlapping.
- **Part 2:** Final-day completion star (no separate Part 2 puzzle).

## Approach

### Part 1
Count the `#` cells of each `3 × 3` present shape into `days_size`, then classify each region `h × w` with total required count `total` and total required cell area `total_cnt`:
- **Definitely fits (`def_poss`):** `(h / 3) * (w / 3) >= total`, since each shape fits in its own disjoint `3 × 3` slot without rotation/overlap checks.
- **Definitely impossible (`def_imposs`):** total required cells meet or exceed grid capacity (`total_cnt >= h * w`).
- **Ambiguous (`ambiguous`):** remaining regions between those bounds.

On the input (`1,000` regions), `ambiguous == 0` (`479` definitely fit and `521` definitely do not), so `def_poss` gives the exact answer directly.

## Complexity

- **Time:** `O(R * S)` for `R` regions and `S` present shapes (`6`).
- **Space:** `O(S)` for shape cell counts.
