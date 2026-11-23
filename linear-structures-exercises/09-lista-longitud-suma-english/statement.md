# Length and sum of a list

You
get the head of a singly linked list. Implement two functions:

- `length`: how many nodes the list has.
- `sum`: the sum of all the values.

```cpp
struct Node {
    int val;
    Node* next;
};
```

```cpp
int length(Node* head);
long long sum(Node* head);
```

An empty
list is `nullptr`. The last node has `next == nullptr`.

## Examples

| list | length | sum |
|---|---|---|
| `3 → 1 → 4 → 1 → 5` | `5` | `14` |
| `7` | `1` | `7` |
| (empty) | `0` | `0` |

## Constraints

- `0 <= n <= 10^5`, values in `[-10^9, 10^9]`.
- The sum may not fit in an
  `int`: use `long long`.
- **No STL**: you
  may not use `vector`, `list`, `stack`, `string`… You may only include C headers
  such as `<cstdlib>` or `<cstring>`.
