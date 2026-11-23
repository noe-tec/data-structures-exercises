# The Josephus problem

`n` people,
numbered `1` to `n`, stand in a circle. Starting the count at person `1`, count
up to `k` and remove that person; keep counting from the next one, and so on
until nobody is left. Store in `order` the numbers of the people **in the order
they are removed**.

```cpp
void josephus(int n, int k, int order[]);
```

With a **queue** it is direct: move `k - 1` people from the front to
the back and remove the one now at the front. Implement the queue yourself (for
example, a circular array).

## Examples

| n | k | order |
|---|---|---|
| `7` | `3` | `3 6 2 7 5 1 4` |
| `4` | `1` | `1 2 3 4` |
| `5` | `8` | `3 2 5 4 1` |

## Constraints

- `1 <= n <= 5000`, `1 <= k <= 10^4`.
-
  **No STL**: you may not use `vector`, `stack`, `queue`, `deque`, `list`,
  `string`… You may only include C headers such as `<cstdlib>` or `<cstring>`.
