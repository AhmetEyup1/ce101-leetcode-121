# CE101 - LeetCode Assignment

## Problem 121: Best Time to Buy and Sell Stock

Problem Link:
https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

## Problem Description

The goal is to find the maximum profit by buying a stock
on one day and selling it on a later day.
If no profit is possible, the function returns 0.

## Implementations

### Original Solution

Uses nested loops and an auxiliary array to calculate
the maximum possible profit.

- Time Complexity: O(n²)
- Space Complexity: O(n)

### Time Optimized Solution

Uses a single loop to track the minimum stock price
and maximum profit.

- Time Complexity: O(n)
- Space Complexity: O(1)

### Space Optimized Solution

Removes the auxiliary array and stores the maximum
profit in a single variable.

- Time Complexity: O(n²)
- Space Complexity: O(1)

## Compilation and Execution

Original solution:

```bash
gcc -std=c99 -Wall -Wextra original.c -o original.exe
./original.exe
```

Time optimized solution:

```bash
gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time.exe
./optimized_time.exe
```

Space optimized solution:

```bash
gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space.exe
./optimized_space.exe
```

## Test Results

| Test | Original | Time Optimized | Space Optimized |
|------|----------|----------------|-----------------|
| 1    | 5        | 5              | 5               |
| 2    | 0        | 0              | 0               |
| 3    | 8        | 8              | 8               |
| 4    | 0        | 0              | 0               |

All three implementations produced identical results
for the four test cases.

## Repository Structure

- original.c: Original implementation
- optimized_time.c: Time optimized implementation
- optimized_space.c: Space optimized implementation
- README.md: Project documentation
- screenshots/: Program execution screenshots
- report.pdf: Assignment report

## Conclusion

The time optimized solution provides the best overall
performance with O(n) time and O(1) auxiliary space.
