# Middle node and k-th from the end

Implement two functions on
a **non-empty** list:

- `middle`: the value of the middle node. If `n` is even
  there are two middle nodes: return the **second** one.
- `kthFromEnd`: the value of the `k`-th node
  counting from the end (`k = 1` is the last one, `k = n` is the head).

```cpp
struct Node {
    int val;
    Node* next;
};
```

```cpp
int middle(Node* head);
int kthFromEnd(Node* head, int k);
```

## Examples

| list | k | middle | kthFromEnd |
|---|---|---|---|
| `1 → 2 → 3 → 4 → 5` | `2` | `3` | `4` |
| `10 → 20 → 30 → 40 → 50 → 60` | `1` | `40` | `60` |
| `7` | `1` | `7` | `7` |

## Constraints

- `1 <= n <= 10^5`, `1 <= k <= n`, values in `[-10^9, 10^9]`.
- Challenge: solve each function in **a single
  pass** with two pointers (one moves faster or starts ahead).
- **No STL**: you
  may not use `vector`, `list`, `stack`, `string`… You may only include C headers
  such as `<cstdlib>` or `<cstring>`.
