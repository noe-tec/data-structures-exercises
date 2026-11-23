// No STL: you may only include C
// headers (<cstdlib>, <cstring>…). DO NOT write main(): the system provides it.

struct DNode {
    int val;
    DNode* prev;
    DNode* next;
};  // do not change this struct

// Removes «node» from the list, fixes the prev and next links of
// its neighbours and frees it with delete. If «node» is the head, update head
// (it is passed by reference).
void removeNode(DNode*& head, DNode* node) {
    // your code here
}
