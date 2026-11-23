// System main (read only): reads the input, calls your
// code and prints the result.
#include <iostream>
#include <string>
#include <vector>

class Stack;
Stack* createStack();
void stackPush(Stack* p, int x);
int stackPop(Stack* p);
int stackTop(Stack* p);
bool stackIsEmpty(Stack* p);
int stackSize(Stack* p);
void destroyStack(Stack* p);

// Input: q and then q operations:
// push x | pop | top | size | empty. Every operation except push prints a line.
int main() {
    std::ios::sync_with_stdio(false);
    int q;
    std::cin >> q;
    Stack* p = createStack();
    std::string op;
    while (q-- > 0 && std::cin >> op) {
        if (op == "push") {
            int x;
            std::cin >> x;
            stackPush(p, x);
        } else if (op == "pop") {
            std::cout << stackPop(p) << "\n";
        } else if (op == "top") {
            std::cout << stackTop(p) << "\n";
        } else if (op == "size") {
            std::cout << stackSize(p) << "\n";
        } else if (op == "empty") {
            std::cout << (stackIsEmpty(p) ? "true" : "false") << "\n";
        }
    }
    destroyStack(p);
    return 0;
}
