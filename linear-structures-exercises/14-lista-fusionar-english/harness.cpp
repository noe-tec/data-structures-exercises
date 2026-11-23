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

// Checks
// that the list only uses the original nodes (no new nodes).
[[maybe_unused]] static void checkOriginal(Node* head, const std::vector<Node*>& made) {
    std::unordered_set<Node*> ok(made.begin(), made.end()), seen;
    for (Node* x = head; x && seen.insert(x).second; x = x->next) {
        if (!ok.count(x)) {
            std::cout << "ERROR: the list has new nodes; reuse "
                         "the original nodes\n";
            return;
        }
    }
}

Node* mergeLists(Node* a, Node* b);

int main() {
    std::ios::sync_with_stdio(false);
    std::vector<Node*> made;
    Node* a = readList(made);
    Node* b = readList(made);
    Node* r = mergeLists(a, b);
    printList(r);
    checkOriginal(r, made);
    return 0;
}
