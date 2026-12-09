# dsa-cpp

![build](https://github.com/Jay-lang-773333/DSA-CODING-BLOCKS-/actions/workflows/build.yml/badge.svg)

My data structures and algorithms practice in C++17, organised by topic and pattern, for software engineering interviews.

Every solution is my own. Each file opens with the problem, the approach, and its time and space complexity, and CI compiles every file with `-Wall -Wextra -Werror` on each push, so nothing here is broken code.

## Index

| Topic | Problem | Approach | Time | Space |
|---|---|---|---|---|
| Arrays | [Print array in reverse](ARRAYS/print_reverse.cpp) | Reverse traversal | O(n) | O(n) |
| Sorting | [Bubble sort](SORTING/bubble_sort.cpp) | Adjacent swaps, early exit when a pass makes no swaps | O(n²), O(n) best | O(1) |

## Roadmap

- [x] Arrays, sorting basics
- [ ] Two pointers, sliding window, prefix sums
- [ ] Binary search (on index and on answer)
- [ ] Recursion and backtracking
- [ ] Linked lists, stacks, queues, monotonic stack
- [ ] Trees, BST, heaps
- [ ] Graphs: BFS/DFS, topological sort, shortest paths, union-find
- [ ] Dynamic programming: 1D, 2D, subsequences, knapsack, intervals

## Conventions

- One problem per file, `snake_case` named after the problem.
- Header comment: problem, approach, complexity, and any edge case that tripped me up.
- Input from standard input, so every file runs standalone.
- Online-judge practice lives on the judge; this repo keeps the problems worth revisiting.

## Run a solution

```bash
g++ -std=c++17 -O2 -Wall SORTING/bubble_sort.cpp -o bubble_sort
echo "5  4 2 5 1 3" | ./bubble_sort
# 1 2 3 4 5
```
