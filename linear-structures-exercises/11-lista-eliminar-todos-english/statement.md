# Remove every occurrence

Remove
**every** node whose value is `x` and free each one with `delete`. The other
nodes keep their order. Return the head of the list (it changes if the first
nodes are removed; the list may become empty, `nullptr`).

```cpp
struct Node {
    int val;
    Node* next;
};
```

```cpp
Node* removeAll(Node* head, int x);
```

## Examples

| list | x | result |
|---|---|---|
| `1 → 2 → 3 → 2 → 4` | `2` | `1 → 3 → 4` |
| `5 → 5 → 1 → 5` | `5` | `1` |
| `7 → 7` | `7` | (empty) |

## Constraints

- `0 <= n <= 10^5`, values in `[-10^9, 10^9]`.
- Do not use a node after deleting it (with AddressSanitizer on it is
  a memory error).
- **No STL**: you
  may not use `vector`, `list`, `stack`, `string`… You may only include C headers
  such as `<cstdlib>` or `<cstring>`.
