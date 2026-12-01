# Advent of Code 2026 (C++20)

A C++20 CMake project template for Advent of Code with one executable per day, shared helpers, CTest, and GitHub Actions CI.

## Structure

```text
.
├── .github/workflows/ci.yml   # GitHub Actions build & test workflow
├── CMakeLists.txt             # Build configuration
├── include/common/io.hpp      # Shared utilities
├── src/common/io.cpp
├── inputs/                    # Put puzzle inputs here (day01.txt, etc. — gitignored)
├── days/
│   └── day01/main.cpp         # Day 1 solution
└── tests/
    └── test_main.cpp          # Unit tests (CTest)
```

## Build & Run Day 1

1. Paste your puzzle input into `inputs/day01.txt`.
2. Configure and build:
   ```bash
   cmake -B build
   cmake --build build --target day01
   ```
3. Run:
   ```bash
   ./build/day01
   # Or test against an example file:
   ./build/day01 inputs/day01_example.txt
   ```

## Adding Day 2 (and future days)

1. Create `days/day02/main.cpp` (copy `days/day01/main.cpp` and change `day01.txt` to `day02.txt`).
2. Add `add_aoc_day(day02)` in `CMakeLists.txt`.
3. Put your input in `inputs/day02.txt`.
4. Build and run:
   ```bash
   cmake --build build --target day02
   ./build/day02
   ```

## Run Tests

```bash
cmake --build build
ctest --test-dir build --output-on-failure
```
