# Reverse a list

Reverse the order of
the list **by changing the** `next` **links** and return the new head (the node
that used to be last). **Do not create new nodes**: the system checks that the
resulting list uses the original nodes.

```cpp
struct Node {
    int val;
    Node* next;
};
```

```cpp
Node* reverseList(Node* head);
```

## Examples

| list | result |
|---|---|
| `1 → 2 → 3 → 4 → 5` | `5 → 4 → 3 → 2 → 1` |
| `8 → 9` | `9 → 8` |
| (empty) | (empty) |

## Constraints

- `0 <= n <= 10^5`, values in `[-10^9, 10^9]`.
- Hint: you need
  to keep track of three nodes at once (previous, current and next). It is a good
  problem to follow with the debugger.
- **No STL**: you
  may not use `vector`, `list`, `stack`, `string`… You may only include C headers
  such as `<cstdlib>` or `<cstring>`.
