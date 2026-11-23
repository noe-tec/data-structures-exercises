# Detect a cycle

In a list with a
**cycle**, the last node does not point to `nullptr` but to some earlier node, so
walking it with `while (x != nullptr)` never ends. Return `true` if the list has
a cycle and `false` otherwise.

```cpp
struct Node {
    int val;
    Node* next;
};
```

```cpp
bool hasCycle(Node* head);
```

In the cases, the input has the
list and `pos`: the position (from 0) of the node the last one points to, or `-1`
if there is no cycle.

## Examples

| list | pos | result |
|---|---|---|
| `3 → 2 → 0 → -4` (the last goes back to `2`) | `1` | `true` |
| `1 → 2` | `-1` | `false` |

## Constraints

- `0 <= n <= 10^5`, values in `[-10^9, 10^9]` (they may repeat: looking for repeated values
  does not work).
- Time limit: 1 s.
  Challenge: O(1) memory with two pointers that move at different speeds (Floyd's
  algorithm). Do not modify the list.
- **No STL**: you
  may not use `vector`, `list`, `stack`, `string`… You may only include C headers
  such as `<cstdlib>` or `<cstring>`.
