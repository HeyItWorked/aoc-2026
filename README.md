# aoc-2026

This is where I'm doing [Advent of Code 2026](https://adventofcode.com/2026) in C++. This year it's 12 days, so I need everything done by December 12.

Every day has its own folder with a starter `solution.cpp`. Open one and start writing.

## Solving a day

1. Paste your puzzle input into `dayNN/input.txt`. Paste the example from the puzzle text into `dayNN/example.txt`.
2. Fill in `part1` and `part2` in `dayNN/solution.cpp`.
3. Run it:

```sh
make example DAY=1   # against the example
make example2 DAY=1  # against dayNN/example2.txt, when part 2 has its own example
make run DAY=1       # against your real input
make debug DAY=1     # -O0 -g with ASan + UBSan, on the real input
```

`DAY=1` and `DAY=01` both work.

## Layout

| Path | What's in it |
|---|---|
| `dayNN/solution.cpp` | Your solution. Both parts get the input file as a list of lines |
| `dayNN/example.txt` | The puzzle's example input (starts empty) |
| `dayNN/example2.txt` | Part 2's example, only when it differs from part 1's (create it yourself) |
| `dayNN/input.txt` | Your personal input. Git ignores it |
| `common/aoc.hpp` | Shared helpers: `read_lines`, `read_all`, `split`, `ints` |
| `build/` | Compiled binaries. Git ignores it |

## Build

You need a C++20 compiler and `make`. The Makefile uses `clang++` by default. To use a different compiler, set `CXX`, for example `make run DAY=1 CXX=g++`.

The repo also has a `.devcontainer/` that comes with clang, clangd, gdb, and a firewall that only lets out the traffic the setup needs.

## Honest limits

- Puzzle inputs aren't committed. [Eric asks people not to share them](https://adventofcode.com/2026/about), so paste your own.
- Nothing fetches inputs for you. Copy them from the site.
