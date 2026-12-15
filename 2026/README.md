# Advent of Code 2026

Solutions and concise write-ups for [Advent of Code 2026](https://adventofcode.com/2026) in **C++20**, with separate standalone implementations for Part 1 and Part 2 of each day.

---

## Progress

| Day | Title | Part 1 | Part 2 | Code | Notes |
| :---: | :--- | :---: | :---: | :---: | :---: |
| 01 | [Dusty Shed](https://adventofcode.com/2026/day/1) | ⭐ | ⭐ | [P1](days/day01_dusty_shed/part1.cpp) · [P2](days/day01_dusty_shed/part2.cpp) | [README](days/day01_dusty_shed/README.md) |
| 02 | [Fulminating Farmland](https://adventofcode.com/2026/day/2) | ⭐ | ⭐ | [P1](days/day02_fulminating_farmland/part1.cpp) · [P2](days/day02_fulminating_farmland/part2.cpp) | [README](days/day02_fulminating_farmland/README.md) |
| 03 | [Foggy Forest](https://adventofcode.com/2026/day/3) | ⭐ | ⭐ | [P1](days/day03_foggy_forest/part1.cpp) · [P2](days/day03_foggy_forest/part2.cpp) | [README](days/day03_foggy_forest/README.md) |
| 04 | [Perilous Pier](https://adventofcode.com/2026/day/4) | ⭐ | ⭐ | [P1](days/day04_perilous_pier/part1.cpp) · [P2](days/day04_perilous_pier/part2.cpp) | [README](days/day04_perilous_pier/README.md) |
| 05 | [Rhythmic Factory](https://adventofcode.com/2026/day/5) | ⭐ | ⭐ | [P1](days/day05_rhythmic_factory/part1.cpp) · [P2](days/day05_rhythmic_factory/part2.cpp) | [README](days/day05_rhythmic_factory/README.md) |
| 06 | [Obscured Airfield](https://adventofcode.com/2026/day/6) | ⭐ | ⭐ | [P1](days/day06_obscured_airfield/part1.cpp) · [P2](days/day06_obscured_airfield/part2.cpp) | [README](days/day06_obscured_airfield/README.md) |
| 07 | [Lava Flows](https://adventofcode.com/2026/day/7) | ⭐ | ⭐ | [P1](days/day07_lava_flows/part1.cpp) · [P2](days/day07_lava_flows/part2.cpp) | [README](days/day07_lava_flows/README.md) |
| 08 | [Word Pass](https://adventofcode.com/2026/day/8) | ⭐ | ⭐ | [P1](days/day08_word_pass/part1.cpp) · [P2](days/day08_word_pass/part2.cpp) | [README](days/day08_word_pass/README.md) |
| 09 | [Peaceful Parlor](https://adventofcode.com/2026/day/9) | ⭐ | ⏳ | [P1](days/day09_peaceful_parlor/part1.cpp) | [README](days/day09_peaceful_parlor/README.md) |
| 10 | [Icy Expanse](https://adventofcode.com/2026/day/10) | ⭐ | ⭐ | [P1](days/day10_icy_expanse/part1.cpp) · [P2](days/day10_icy_expanse/part2.cpp) | [README](days/day10_icy_expanse/README.md) |
| 11 | [Sprawling Warehouse](https://adventofcode.com/2026/day/11) | ⭐ | ⭐ | [P1](days/day11_sprawling_warehouse/part1.cpp) · [P2](days/day11_sprawling_warehouse/part2.cpp) | [README](days/day11_sprawling_warehouse/README.md) |
| 12 | [Unfathomable Workshop](https://adventofcode.com/2026/day/12) | ⭐ | — | [P1](days/day12_unfathomable_workshop/part1.cpp) | [README](days/day12_unfathomable_workshop/README.md) |

---

## Structure

```text
2026/
├── README.md
└── days/
    ├── day01_dusty_shed/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day02_fulminating_farmland/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day03_foggy_forest/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day04_perilous_pier/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day05_rhythmic_factory/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day06_obscured_airfield/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day07_lava_flows/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day08_word_pass/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day09_peaceful_parlor/
    │   ├── README.md
    │   ├── input.txt
    │   └── part1.cpp
    ├── day10_icy_expanse/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day11_sprawling_warehouse/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    └── day12_unfathomable_workshop/
        ├── README.md
        ├── input.txt
        └── part1.cpp
```

---

## How to Run

Run from the repository root (`YEAR` defaults to `2026`):

```bash
# Compile, run, and time both parts for Day 1 (reads 2026/days/day01_*/input.txt if present)
make run YEAR=2026 DAY=1

# Compile, run, and time a specific part
make run YEAR=2026 DAY=1 PART=1
make run YEAR=2026 DAY=1 PART=2

# Benchmark all completed days for 2026
make bench YEAR=2026

# Compile only
make compile YEAR=2026 DAY=1

# Clean build artifacts
make clean
```
