// System main (read only): builds
// the list, calls your function and prints the list forwards and backwards.
#include <iostream>
#include <unordered_set>
#include <vector>

struct DNode {
    int val;
    DNode* prev;
    DNode* next;
};

void removeNode(DNode*& head, DNode* node);

int main() {
    std::ios::sync_with_stdio(false);
    int n, idx;
    std::cin >> n;
    std::vector<DNode*> made(n);
    for (int i = 0; i < n; ++i) {
        made[i] = new DNode{0, i ? made[i - 1] : nullptr, nullptr};
        std::cin >> made[i]->val;
        if (i) made[i - 1]->next = made[i];
    }
    std::cin >> idx;
    DNode* head = made[0];
    removeNode(head, made[idx]);

    // forwards,
    // checking that every prev points to the previous node
    std::unordered_set<DNode*> seen;
    DNode* last = nullptr;
    bool ok = (head == nullptr || head->prev == nullptr);
    for (DNode* x = head; x && seen.insert(x).second; x = x->next) {
        if (x->prev != last) ok = false;
        std::cout << (last ? " " : "") << x->val;
        last = x;
    }
    std::cout << "\n";
    // backwards from the last one
    seen.clear();
    for (DNode* x = last; x && seen.insert(x).second; x = x->prev)
        std::cout << (x == last ? "" : " ") << x->val;
    std::cout << "\n";
    if (!ok) std::cout << "ERROR: some prev does not point to the previous node\n";
    return 0;
}
