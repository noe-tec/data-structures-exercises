// System main (read only): reads the input, calls your
// code and prints the result.
#include <iostream>
#include <string>
#include <vector>

long long evalPostfix(const char* tokens[], int n);

// Input: n and then n
// tokens separated by spaces.
int main() {
    std::ios::sync_with_stdio(false);
    int n;
    std::cin >> n;
    std::vector<std::string> t(n);
    std::vector<const char*> ptr(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> t[i];
        ptr[i] = t[i].c_str();
    }
    std::cout << evalPostfix(ptr.data(), n) << "\n";
    return 0;
}
