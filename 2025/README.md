# Advent of Code 2025

Solutions and concise write-ups for [Advent of Code 2025](https://adventofcode.com/2025) in **C++20**, with separate standalone implementations for Part 1 and Part 2 of each day.

---

## Progress

| Day | Title | Part 1 | Part 2 | Code | Notes |
| :---: | :--- | :---: | :---: | :---: | :---: |
| 01 | [Secret Entrance](https://adventofcode.com/2025/day/1) | ⭐ | ⭐ | [P1](days/day01_secret_entrance/part1.cpp) · [P2](days/day01_secret_entrance/part2.cpp) | [README](days/day01_secret_entrance/README.md) |
| 02 | [Gift Shop](https://adventofcode.com/2025/day/2) | ⭐ | ⭐ | [P1](days/day02_gift_shop/part1.cpp) · [P2](days/day02_gift_shop/part2.cpp) | [README](days/day02_gift_shop/README.md) |
| 03 | [Lobby](https://adventofcode.com/2025/day/3) | ⭐ | ⭐ | [P1](days/day03_lobby/part1.cpp) · [P2](days/day03_lobby/part2.cpp) | [README](days/day03_lobby/README.md) |
| 04 | [Printing Department](https://adventofcode.com/2025/day/4) | ⭐ | ⭐ | [P1](days/day04_printing_department/part1.cpp) · [P2](days/day04_printing_department/part2.cpp) | [README](days/day04_printing_department/README.md) |
| 05 | [Cafeteria](https://adventofcode.com/2025/day/5) | ⭐ | ⭐ | [P1](days/day05_cafeteria/part1.cpp) · [P2](days/day05_cafeteria/part2.cpp) | [README](days/day05_cafeteria/README.md) |
| 06 | [Trash Compactor](https://adventofcode.com/2025/day/6) | ⭐ | ⭐ | [P1](days/day06_trash_compactor/part1.cpp) · [P2](days/day06_trash_compactor/part2.cpp) | [README](days/day06_trash_compactor/README.md) |
| 07 | [Laboratories](https://adventofcode.com/2025/day/7) | ⭐ | ⭐ | [P1](days/day07_laboratories/part1.cpp) · [P2](days/day07_laboratories/part2.cpp) | [README](days/day07_laboratories/README.md) |
| 08 | [Playground](https://adventofcode.com/2025/day/8) | ⭐ | ⭐ | [P1](days/day08_playground/part1.cpp) · [P2](days/day08_playground/part2.cpp) | [README](days/day08_playground/README.md) |
| 09 | [Movie Theater](https://adventofcode.com/2025/day/9) | ⭐ | ⏳ | [P1](days/day09_movie_theater/part1.cpp) | [README](days/day09_movie_theater/README.md) |
| 10 | [Factory](https://adventofcode.com/2025/day/10) | ⭐ | ⭐ | [P1](days/day10_factory/part1.cpp) · [P2](days/day10_factory/part2.cpp) | [README](days/day10_factory/README.md) |
| 11 | [Reactor](https://adventofcode.com/2025/day/11) | ⭐ | ⭐ | [P1](days/day11_reactor/part1.cpp) · [P2](days/day11_reactor/part2.cpp) | [README](days/day11_reactor/README.md) |
| 12 | [Christmas Tree Farm](https://adventofcode.com/2025/day/12) | ⭐ | — | [P1](days/day12_christmas_tree_farm/part1.cpp) | [README](days/day12_christmas_tree_farm/README.md) |

---

## Structure

```text
2025/
├── README.md
└── days/
    ├── day01_secret_entrance/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day02_gift_shop/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day03_lobby/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day04_printing_department/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day05_cafeteria/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day06_trash_compactor/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day07_laboratories/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day08_playground/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day09_movie_theater/
    │   ├── README.md
    │   ├── input.txt
    │   └── part1.cpp
    ├── day10_factory/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    ├── day11_reactor/
    │   ├── README.md
    │   ├── input.txt
    │   ├── part1.cpp
    │   └── part2.cpp
    └── day12_christmas_tree_farm/
        ├── README.md
        ├── input.txt
        └── part1.cpp
```

---

## How to Run

Run from the repository root:

```bash
# Compile, run, and time both parts for Day 1 (reads 2025/days/day01_*/input.txt if present)
make run YEAR=2025 DAY=1

# Compile, run, and time a specific part
make run YEAR=2025 DAY=1 PART=1
make run YEAR=2025 DAY=1 PART=2

# Benchmark all completed days for 2025
make bench YEAR=2025

# Compile only
make compile YEAR=2025 DAY=1

# Clean build artifacts
make clean
```
