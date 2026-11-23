// System main (read only): reads the input, calls your
// code and prints the result.
#include <iostream>
#include <string>
#include <vector>

class CircularQueue;
CircularQueue* createQueue(int capacity);
bool queueEnqueue(CircularQueue* c, int x);
int queueDequeue(CircularQueue* c);
int queueFront(CircularQueue* c);
bool queueIsEmpty(CircularQueue* c);
bool queueIsFull(CircularQueue* c);
int queueSize(CircularQueue* c);
void destroyQueue(CircularQueue* c);

static const char* tf(bool v) { return v ? "true" : "false"; }

// Input: the capacity, q
// and then q operations: enqueue x | dequeue | front | empty | full | size.
// Every operation prints a line.
int main() {
    std::ios::sync_with_stdio(false);
    int cap, q;
    std::cin >> cap >> q;
    CircularQueue* c = createQueue(cap);
    std::string op;
    while (q-- > 0 && std::cin >> op) {
        if (op == "enqueue") {
            int x;
            std::cin >> x;
            std::cout << tf(queueEnqueue(c, x)) << "\n";
        } else if (op == "dequeue") {
            std::cout << queueDequeue(c) << "\n";
        } else if (op == "front") {
            std::cout << queueFront(c) << "\n";
        } else if (op == "empty") {
            std::cout << tf(queueIsEmpty(c)) << "\n";
        } else if (op == "full") {
            std::cout << tf(queueIsFull(c)) << "\n";
        } else if (op == "size") {
            std::cout << queueSize(c) << "\n";
        }
    }
    destroyQueue(c);
    return 0;
}
