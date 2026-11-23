# Evaluate a postfix expression

In **postfix** (reverse
Polish) notation the operator comes after its two operands: `3 4 +` is `3 + 4`,
and `3 4 + 2 *` is `(3 + 4) * 2`. No parentheses are needed. Evaluate the
expression and return its value.

```cpp
long long evalPostfix(const char* tokens[], int n);
```

Each `tokens[i]` is a C string with an integer (it may be
negative, like `"-7"`) or one of the operators `+ - * /`. When you find an
operator, the **second** operand is the one on top of the stack: `10 3 -` gives
`7`.

## Examples

| tokens | result |
|---|---|
| `3 4 + 2 *` | `14` |
| `10 3 - 20 4 / *` | `35` |
| `-7 2 /` | `-3` |

## Constraints

- `1 <= n <= 10^5`; the expression is
  always valid, there is never a division by zero and every intermediate value
  fits in a `long long`.
- Division is integer
  division truncating toward zero, like `/` in C++.
- 
  `std::atoll(t)` from `<cstdlib>` turns a numeric token into a `long long`.
-
  **No STL**: you may not use `vector`, `stack`, `queue`, `deque`, `list`,
  `string`… You may only include C headers such as `<cstdlib>` or `<cstring>`.
