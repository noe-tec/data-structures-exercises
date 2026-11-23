// System main (read only): reads the list, calls your
// function and prints the result.
#include <iostream>
#include <unordered_set>
#include <vector>

struct Node {
    int val;
    Node* next;
};

// Reads n and
// then n values; returns the head (nullptr if n = 0).
static Node* readList(std::vector<Node*>& made) {
    int n = 0;
    std::cin >> n;
    Node* head = nullptr;
    Node* tail = nullptr;
    for (int i = 0; i < n; ++i) {
        Node* x = new Node{0, nullptr};
        std::cin >> x->val;
        made.push_back(x);
        if (tail) tail->next = x; else head = x;
        tail = x;
    }
    return head;
}

// Prints the values separated
// by one space (an empty line if the list is empty). Stops at a cycle.
[[maybe_unused]] static void printList(Node* head) {
    std::unordered_set<Node*> seen;
    bool first = true;
    for (Node* x = head; x; x = x->next) {
        if (!seen.insert(x).second) {
            std::cout << (first ? "" : " ") << "... (cycle)";
            break;
        }
        std::cout << (first ? "" : " ") << x->val;
        first = false;
    }
    std::cout << "\n";
}

bool hasCycle(Node* head);

int main() {
    std::ios::sync_with_stdio(false);
    std::vector<Node*> made;
    Node* head = readList(made);
    int pos;   // the
               // last node points to the node at this position (-1: to none)
    std::cin >> pos;
    if (pos >= 0 && !made.empty()) made.back()->next = made[pos];
    std::cout << (hasCycle(head) ? "true" : "false") << "\n";
    return 0;
}
