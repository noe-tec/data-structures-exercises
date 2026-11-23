# Merge two sorted lists

Lists
`a` and `b` are sorted in **ascending order**. Merge them into **a single sorted
list** by relinking their nodes and return its head. **Do not create new
nodes**: the system checks that the result uses the nodes of `a` and `b`.

```cpp
struct Node {
    int val;
    Node* next;
};
```

```cpp
Node* mergeLists(Node* a, Node* b);
```

## Examples

| a | b | result |
|---|---|---|
| `1 → 4 → 6` | `2 → 3 → 7` | `1 → 2 → 3 → 4 → 6 → 7` |
| (empty) | `5 → 9` | `5 → 9` |

## Constraints

- `0 <= n, m <= 10^5` (lengths of `a` and `b`),
  values in `[-10^9, 10^9]`.
- With equal values,
  any order between them is correct.
- Hint: a dummy
  node before the head avoids special cases.
- **No STL**: you
  may not use `vector`, `list`, `stack`, `string`… You may only include C headers
  such as `<cstdlib>` or `<cstring>`.
