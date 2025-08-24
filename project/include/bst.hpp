#pragma once
#include "visualizable.hpp"
#include <memory>

class BST : public Visualizable {
private:
    struct Node {
        int data;
        std::unique_ptr<Node> left, right;
        Node(int d) : data(d) {}
    };
    std::unique_ptr<Node> root;

    void insert(std::unique_ptr<Node>&, int);
    void erase(std::unique_ptr<Node>&, int);
    bool search(const std::unique_ptr<Node>&, int) const;
    void inorder(const std::unique_ptr<Node>&, std::vector<std::string>&) const;

public:
    void insert(int key) override;
    void erase(int key) override;
    bool search(int key) const override;
    std::vector<std::string> draw() const override;
};
