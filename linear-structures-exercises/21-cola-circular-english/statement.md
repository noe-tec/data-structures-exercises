# Queue in a circular array

Implement an integer **queue** (first in, first out) with
a **fixed capacity** inside a **circular array**: after the end of the array, the
next slot is index 0. That way no operation has to move the elements. Complete
the `CircularQueue` class; the functions at the end must not change.

| method | what it does |
|---|---|
| `enqueue(x)` | adds `x` at the back; returns `false` (and does not add it) if the queue is full |
| `dequeue()` | removes the front element and returns its value; `-1` if empty |
| `front()` | the front element without removing it; `-1` if empty |
| `isEmpty()`, `isFull()`, `size()` | no elements?, full?, how many |

Each case gives the capacity and a sequence of operations (`enqueue x`,
`dequeue`, `front`, `empty`, `full`, `size`); each one prints a line with what
your method returns.

## Example (capacity 2)

| operations | output |
|---|---|
| `enqueue 5`, `enqueue 6`, `enqueue 7`, `dequeue`, `enqueue 7`, `front`, `full` | `true`, `true`, `false`, `5`, `true`, `6`, `true` |

## Constraints

- `1 <=` capacity `<= 10^5`, up to `2·10^5` operations; values in `[0, 10^9]`.
- Every operation must
  be O(1); time limit: 1 s.
-
  **No STL**: you may not use `vector`, `stack`, `queue`, `deque`, `list`,
  `string`… You may only include C headers such as `<cstdlib>` or `<cstring>`.
