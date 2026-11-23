# Insert into a sorted list

The list is sorted in **ascending order**.
Create a new node with value `x` and insert it so the list **stays sorted**.
Return the head of the list: it changes when `x` goes first.

```cpp
struct Node {
    int val;
    Node* next;
};
```

```cpp
Node* insertSorted(Node* head, int x);
```

## Examples

| list | x | result |
|---|---|---|
| `1 → 3 → 7` | `5` | `1 → 3 → 5 → 7` |
| `4 → 8` | `2` | `2 → 4 → 8` |
| (empty) | `6` | `6` |

## Constraints

- `0 <= n <= 10^5`, values and `x` in `[-10^9, 10^9]`.
- Create the node with `new`.
- **No STL**: you
  may not use `vector`, `list`, `stack`, `string`… You may only include C headers
  such as `<cstdlib>` or `<cstring>`.
