#include "linked_list.hpp"
#include <sstream>

void LinkedList::insert(int key) {
    auto n = std::make_unique<Node>(key);
    n->next = std::move(head);
    head    = std::move(n);
}

void LinkedList::erase(int key) {
    Node*  prev = nullptr;
    auto*  cur  = head.get();
    while (cur && cur->data != key) {
        prev = cur;
        cur  = cur->next.get();
    }
    if (!cur) return;                      // not found
    if (!prev) head = std::move(cur->next); // first node
    else       prev->next = std::move(cur->next);
}

bool LinkedList::search(int key) const {
    for (auto* cur = head.get(); cur; cur = cur->next.get())
        if (cur->data == key) return true;
    return false;
}

std::vector<std::string> LinkedList::draw() const {
    std::vector<std::string> lines;
    std::ostringstream oss;
    oss << "HEAD -> ";
    for (auto* cur = head.get(); cur; cur = cur->next.get())
        oss << "[" << cur->data << "] -> ";
    oss << "NULL";
    lines.push_back(oss.str());
    return lines;
}
