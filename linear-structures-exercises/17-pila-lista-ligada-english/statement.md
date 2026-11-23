# Stack with linked nodes

Implement an integer **stack**
(last in, first out) using **linked nodes**: `push` creates a node on top and
`pop` removes and frees it. Complete the `Stack` class in the template; the
functions at the end, which the system uses to call your stack, must not change.

| method | what it does |
|---|---|
| `push(x)` | puts `x` on top |
| `pop()` | removes the top and returns its value; `-1` if the stack is empty |
| `top()` | returns the top without removing it; `-1` if empty |
| `isEmpty()` | `true` if it has no elements |
| `size()` | how many elements it has |

Each case is a sequence of operations (`push x`, `pop`, `top`, `size`,
`empty`); each one except `push` prints a line with what your method returns.

## Example

| operations | output |
|---|---|
| `push 3`, `push 8`, `top`, `pop`, `pop`, `pop`, `empty` | `8`, `8`, `3`, `-1`, `true` |

## Constraints

- Up to `2·10^5` operations;
  the values pushed are in `[0, 10^9]`.
- Every operation must
  be O(1); time limit: 1 s.
-
  **No STL**: you may not use `vector`, `stack`, `queue`, `deque`, `list`,
  `string`… You may only include C headers such as `<cstdlib>` or `<cstring>`.
