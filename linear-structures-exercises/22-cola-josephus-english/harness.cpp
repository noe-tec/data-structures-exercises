// System main (read only): reads the input, calls your
// code and prints the result.
#include <iostream>
#include <string>
#include <vector>

void josephus(int n, int k, int order[]);

// Input: n and k. Prints the
// elimination order.
int main() {
    int n, k;
    std::cin >> n >> k;
    std::vector<int> res(n, 0);
    josephus(n, k, res.data());
    for (int i = 0; i < n; ++i) std::cout << (i ? " " : "") << res[i];
    std::cout << "\n";
    return 0;
}
