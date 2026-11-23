# Balanced brackets

Return `true` if the symbols `()`, `[]` and `{}` in the string are
**properly balanced**: each opening symbol is closed by one of the same type and
in the right order. Every other character (letters, digits, operators, spaces)
is ignored.

```cpp
bool isBalanced(const char* s);
```

`s` is a C string: it ends with the `'\0'`
character. You can get its length with `std::strlen` from `<cstring>`.

## Examples

| s | result |
|---|---|
| `{[()()]}` | `true` |
| `([)]` | `false` |
| `a*(b+c)-{d/[e]}` | `true` |
| (empty string) | `true` |

## Constraints

- Length up to `10^5`.
- Hint: use a stack of characters you build yourself (an array made with
  `new char[n]` is enough).
-
  **No STL**: you may not use `vector`, `stack`, `queue`, `deque`, `list`,
  `string`… You may only include C headers such as `<cstdlib>` or `<cstring>`.
