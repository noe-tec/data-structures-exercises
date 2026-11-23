// System main (read only): reads the input, calls your
// code and prints the result.
#include <iostream>
#include <string>
#include <vector>

class TwoStackQueue;
TwoStackQueue* createQueue();
void queueEnqueue(TwoStackQueue* c, int x);
int queueDequeue(TwoStackQueue* c);
int queueFront(TwoStackQueue* c);
bool queueIsEmpty(TwoStackQueue* c);
int queueSize(TwoStackQueue* c);
void destroyQueue(TwoStackQueue* c);

// Input: q and then q
// operations: enqueue x | dequeue | front | empty | size. Every operation except
// enqueue prints a line.
int main() {
    std::ios::sync_with_stdio(false);
    int q;
    std::cin >> q;
    TwoStackQueue* c = createQueue();
    std::string op;
    while (q-- > 0 && std::cin >> op) {
        if (op == "enqueue") {
            int x;
            std::cin >> x;
            queueEnqueue(c, x);
        } else if (op == "dequeue") {
            std::cout << queueDequeue(c) << "\n";
        } else if (op == "front") {
            std::cout << queueFront(c) << "\n";
        } else if (op == "empty") {
            std::cout << (queueIsEmpty(c) ? "true" : "false") << "\n";
        } else if (op == "size") {
            std::cout << queueSize(c) << "\n";
        }
    }
    destroyQueue(c);
    return 0;
}
