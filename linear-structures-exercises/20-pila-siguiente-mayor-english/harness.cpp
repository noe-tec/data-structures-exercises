// System main (read only): reads the input, calls your
// code and prints the result.
#include <iostream>
#include <string>
#include <vector>

void nextGreater(const int a[], int n, int res[]);

// Input: n and
// then n values. Prints res separated by spaces.
int main() {
    std::ios::sync_with_stdio(false);
    int n;
    std::cin >> n;
    std::vector<int> a(n), res(n, 0);
    for (int& x : a) std::cin >> x;
    nextGreater(a.data(), n, res.data());
    for (int i = 0; i < n; ++i) std::cout << (i ? " " : "") << res[i];
    std::cout << "\n";
    return 0;
}
