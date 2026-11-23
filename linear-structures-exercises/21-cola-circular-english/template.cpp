// No STL: you may only include C
// headers (<cstdlib>, <cstring>…). DO NOT write main(): the system provides it.

class CircularQueue {
    // your attributes here: the array
    // (new int[capacity]), where the front is and how many elements there are
public:
    CircularQueue(int capacity) {
        // your code here
    }
    ~CircularQueue() {
        // free the array
    }
    // adds x at the
    // back; returns false (without adding) if it is full
    bool enqueue(int x) {
        return false;
    }
    // removes the front
    // element and returns its value; -1 if empty
    int dequeue() {
        return -1;
    }
    // returns the front
    // element without removing it; -1 if empty
    int front() {
        return -1;
    }
    bool isEmpty() {
        return true;
    }
    bool isFull() {
        return false;
    }
    int size() {
        return 0;
    }
};

// ---- Do not
// change: the system uses your queue through these functions ----
CircularQueue* createQueue(int capacity) { return new CircularQueue(capacity); }
bool queueEnqueue(CircularQueue* c, int x) { return c->enqueue(x); }
int queueDequeue(CircularQueue* c) { return c->dequeue(); }
int queueFront(CircularQueue* c) { return c->front(); }
bool queueIsEmpty(CircularQueue* c) { return c->isEmpty(); }
bool queueIsFull(CircularQueue* c) { return c->isFull(); }
int queueSize(CircularQueue* c) { return c->size(); }
void destroyQueue(CircularQueue* c) { delete c; }
