# Sliding window maximum

A **window** of size `k` is `k` consecutive elements
of the array. The window starts at `a[0..k-1]` and slides one position at a time
until the end. Store in `res`, in order, the **maximum of each window** and
return how many windows there are (`n - k + 1`).

```cpp
int slidingMax(const int a[], int n, int k, int res[]);
```

## Examples

| a | k | res |
|---|---|---|
| `[1, 3, -1, -3, 5, 3, 6, 7]` | `3` | `[3, 3, 5, 5, 6, 7]` |
| `[4, 2, 8]` | `1` | `[4, 2, 8]` |
| `[4, 2, 8]` | `3` | `[8]` |

## Constraints

- `1 <= k <= n <= 2·10^5`, values in `[-10^9, 10^9]`.
- Time limit: 1 s.
  Scanning each whole window (O(n·k)) is too slow for the large cases. Use a
  **double-ended queue** (you can remove from both ends) of indices whose values
  are decreasing: the window maximum is always at the front. Build it with an
  array of `n` integers.
-
  **No STL**: you may not use `vector`, `stack`, `queue`, `deque`, `list`,
  `string`… You may only include C headers such as `<cstdlib>` or `<cstring>`.
