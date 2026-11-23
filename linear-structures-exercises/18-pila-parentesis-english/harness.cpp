// System main (read only): reads the input, calls your
// code and prints the result.
#include <iostream>
#include <string>
#include <vector>

bool isBalanced(const char* s);

// Input: one line (it may be empty).
int main() {
    std::string s;
    std::getline(std::cin, s);
    std::cout << (isBalanced(s.c_str()) ? "true" : "false") << "\n";
    return 0;
}
