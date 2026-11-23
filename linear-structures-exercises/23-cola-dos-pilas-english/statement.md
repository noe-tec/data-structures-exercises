# Queue with two stacks

Implement a
**queue** (first in, first out) using **two stacks**: one receives what is
enqueued and the other hands out what is dequeued. When the output stack runs
empty, every element of the input stack is moved to it, which puts them in
arrival order. Each element moves at most once, so operations cost **amortized**
O(1). You build the stacks too (the template has one made of linked nodes).

| method | what it does |
|---|---|
| `enqueue(x)` | adds `x` at the back |
| `dequeue()` | removes the front element and returns its value; `-1` if empty |
| `front()` | the front element without removing it; `-1` if empty |
| `isEmpty()`, `size()` | no elements?, how many |

Each case is a
sequence of operations (`enqueue x`, `dequeue`, `front`, `empty`, `size`); each
one except `enqueue` prints a line.

## Example

| operations | output |
|---|---|
| `enqueue 1`, `enqueue 2`, `dequeue`, `enqueue 3`, `front`, `size` | `1`, `2`, `2` |

## Constraints

- Up to `2·10^5` operations; values in
  `[0, 10^9]`.
- Time limit: 1 s. Moving
  everything back to the input stack after every operation is too slow for the
  large cases.
-
  **No STL**: you may not use `vector`, `stack`, `queue`, `deque`, `list`,
  `string`… You may only include C headers such as `<cstdlib>` or `<cstring>`.
