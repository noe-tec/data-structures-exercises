# Next greater element

For
each position `i` of the array, find the **first** value to its right that is
**strictly greater** than `a[i]` and store it in `res[i]`. If there is none,
store `-1`. The array `res` already has room for `n` values.

```cpp
void nextGreater(const int a[], int n, int res[]);
```

## Examples

| a | res |
|---|---|
| `[2, 1, 2, 4, 3]` | `[4, 2, 4, -1, -1]` |
| `[1, 2, 3]` | `[2, 3, -1]` |
| `[5, 5, 5]` | `[-1, -1, -1]` |

## Constraints

- `1 <= n <= 2·10^5`, values in `[0, 10^9]`.
- Time limit: 1 s. Comparing each
  element with everything to its right (O(n²)) is too slow for the large cases:
  use a **stack** of indices still waiting for their next greater value (O(n)).
-
  **No STL**: you may not use `vector`, `stack`, `queue`, `deque`, `list`,
  `string`… You may only include C headers such as `<cstdlib>` or `<cstring>`.
