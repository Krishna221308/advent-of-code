# Advent of Code

Solutions and concise write-ups for [Advent of Code](https://adventofcode.com) in **C++20**, organized by year with separate standalone implementations for Part 1 and Part 2 of each day.

---

## Years

| Year | Days | Stars | Details |
| :---: | :---: | :---: | :---: |
| [2026](2026/README.md) | 12 | 22 ⭐ | [2026 Progress](2026/README.md) |
| [2025](2025/README.md) | 12 | 22 ⭐ | [2025 Progress](2025/README.md) |

---

## Structure

```text
.
├── .gitignore
├── Makefile
├── README.md
├── 2026/
│   ├── README.md
│   └── days/
│       ├── day01_dusty_shed/
│       ├── ...
│       └── day12_unfathomable_workshop/
└── 2025/
    ├── README.md
    └── days/
        ├── day01_secret_entrance/
        ├── day02_gift_shop/
        ├── day03_lobby/
        ├── day04_printing_department/
        ├── day05_cafeteria/
        ├── day06_trash_compactor/
        ├── day07_laboratories/
        ├── day08_playground/
        ├── day09_movie_theater/
        ├── day10_factory/
        ├── day11_reactor/
        └── day12_christmas_tree_farm/
```

---

## How to Run

```bash
# Compile, run, and time both parts for a day (YEAR defaults to 2026)
make run YEAR=2026 DAY=1

# Compile, run, and time a specific part
make run YEAR=2026 DAY=1 PART=1
make run YEAR=2026 DAY=1 PART=2

# Benchmark all completed days for a year
make bench YEAR=2025

# Compile only
make compile YEAR=2026 DAY=1

# Clean build artifacts
make clean
```
