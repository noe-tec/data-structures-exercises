// No STL: you may only include C
// headers (<cstdlib>, <cstring>…). DO NOT write main(): the system provides it.

// A stack made of
// linked nodes: the top is the first node.
struct SNode {
    int val;
    SNode* next;
};

class TwoStackQueue {
    SNode* inbox = nullptr;   // stack that receives enqueued values
    SNode* outbox = nullptr;   // stack values are dequeued from
    // add any attributes
    // you need (e.g. the size)
public:
    ~TwoStackQueue() {
        // free the nodes of both stacks
    }
    void enqueue(int x) {
        // your code here
    }
    // removes the front
    // element and returns its value; -1 if empty
    int dequeue() {
        return -1;
    }
    // the front element without
    // removing it; -1 if empty
    int front() {
        return -1;
    }
    bool isEmpty() {
        return true;
    }
    int size() {
        return 0;
    }
};

// ---- Do not
// change: the system uses your queue through these functions ----
TwoStackQueue* createQueue() { return new TwoStackQueue(); }
void queueEnqueue(TwoStackQueue* c, int x) { c->enqueue(x); }
int queueDequeue(TwoStackQueue* c) { return c->dequeue(); }
int queueFront(TwoStackQueue* c) { return c->front(); }
bool queueIsEmpty(TwoStackQueue* c) { return c->isEmpty(); }
int queueSize(TwoStackQueue* c) { return c->size(); }
void destroyQueue(TwoStackQueue* c) { delete c; }
