# Doubly linked list: remove a node

In a **doubly linked**
list every node points to the next one (`next`) and to the previous one
(`prev`). You get the head (by reference) and a pointer to a node of the list.
Remove that node, **fix the links of both neighbours** and free it with
`delete`. If it was the head, update `head`.

```cpp
struct DNode {
    int val;
    DNode* prev;
    DNode* next;
};

void removeNode(DNode*& head, DNode* node);
```

The system prints the list
forwards and backwards, and reports any wrong `prev`. The head has
`prev == nullptr`.

## Examples

| list | node to remove (position from 0) | forwards | backwards |
|---|---|---|---|
| `1 ⇄ 2 ⇄ 3 ⇄ 4` | `2` (the 3) | `1 2 4` | `4 2 1` |
| `1 ⇄ 2 ⇄ 3` | `0` (the head) | `2 3` | `3 2` |
| `5` | `0` | (empty) | (empty) |

## Constraints

- `1 <= n <= 10^5`, the node is
  always in the list; values in `[-10^9, 10^9]`.
- **No STL**: you
  may not use `vector`, `list`, `stack`, `string`… You may only include C headers
  such as `<cstdlib>` or `<cstring>`.
