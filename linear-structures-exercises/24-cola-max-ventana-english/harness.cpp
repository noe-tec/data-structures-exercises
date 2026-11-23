// System main (read only): reads the input, calls your
// code and prints the result.
#include <iostream>
#include <string>
#include <vector>

int slidingMax(const int a[], int n, int k, int res[]);

// Input: n, k and then n values. Prints the first
// m values of res, where m is what your function returns.
int main() {
    std::ios::sync_with_stdio(false);
    int n, k;
    std::cin >> n >> k;
    std::vector<int> a(n), res(n, 0);
    for (int& x : a) std::cin >> x;
    int m = slidingMax(a.data(), n, k, res.data());
    if (m < 0 || m > n) m = 0;
    for (int i = 0; i < m; ++i) std::cout << (i ? " " : "") << res[i];
    std::cout << "\n";
    return 0;
}
