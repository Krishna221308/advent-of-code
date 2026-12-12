# Day 1: Dusty Shed

- Puzzle: [Advent of Code 2026 — Day 1](https://adventofcode.com/2026/day/1)

## Problem Summary

- **Part 1:** Find the product of the **three most common** container IDs.
- **Part 2:** Find the product of the **three least common** container IDs.

## Approach

### Part 1
Count the occurrences of each container ID with an `unordered_map<int, int>`, store `(frequency, id)` pairs in a vector, sort in descending order (`greater<pair<int, int>>()`), and multiply the top three IDs into a `long long`.

### Part 2
Using the same `(frequency, id)` list, sort in ascending order (`sort(a.begin(), a.end())`) and multiply the first three IDs.

## Complexity

- **Time:** `O(N + K log K)` where `N` is the number of IDs in the input and `K` is the number of distinct IDs.
- **Space:** `O(K)` for the frequency map and sortable pair vector.
