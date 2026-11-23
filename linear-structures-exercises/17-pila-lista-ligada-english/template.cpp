// No STL: you may only include C
// headers (<cstdlib>, <cstring>…). DO NOT write main(): the system provides it.

// Every push creates a
// node and every pop frees it with delete.
struct StackNode {
    int val;
    StackNode* next;
};

class Stack {
    // your attributes
    // here (e.g. the top node and the size)
public:
    ~Stack() {
        // free the remaining nodes
    }
    void push(int x) {
        // your code here
    }
    // removes and returns the
    // top value; -1 if empty
    int pop() {
        return -1;
    }
    // returns the top without
    // removing it; -1 if empty
    int top() {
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
// change: the system uses your stack through these functions ----
Stack* createStack() { return new Stack(); }
void stackPush(Stack* p, int x) { p->push(x); }
int stackPop(Stack* p) { return p->pop(); }
int stackTop(Stack* p) { return p->top(); }
bool stackIsEmpty(Stack* p) { return p->isEmpty(); }
int stackSize(Stack* p) { return p->size(); }
void destroyStack(Stack* p) { delete p; }
