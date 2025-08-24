#pragma once
#include "visualizable.hpp"
#include <memory>

class LinkedList : public Visualizable {
    struct Node {
        int data;
        std::unique_ptr<Node> next;
        Node(int d) : data(d) {}
    };
    std::unique_ptr<Node> head;

public:
    void insert(int key) override;
    void erase(int key)  override;
    bool search(int key) const override;
    std::vector<std::string> draw() const override;
};
