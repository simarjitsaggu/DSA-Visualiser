#include "bst.hpp"
#include <sstream>

void BST::insert(std::unique_ptr<Node>& node, int key) {
    if (!node) node = std::make_unique<Node>(key);
    else if (key < node->data) insert(node->left, key);
    else if (key > node->data) insert(node->right, key);
}

void BST::erase(std::unique_ptr<Node>& node, int key) {
    if (!node) return;
    if (key < node->data) erase(node->left, key);
    else if (key > node->data) erase(node->right, key);
    else {
        if (!node->left) node = std::move(node->right);
        else if (!node->right) node = std::move(node->left);
        else {
            Node* succ = node->right.get();
            while (succ->left) succ = succ->left.get();
            node->data = succ->data;
            erase(node->right, succ->data);
        }
    }
}

bool BST::search(const std::unique_ptr<Node>& node, int key) const {
    if (!node) return false;
    if (key == node->data) return true;
    return key < node->data ? search(node->left, key) : search(node->right, key);
}

void BST::inorder(const std::unique_ptr<Node>& node, std::vector<std::string>& lines) const {
    if (!node) return;
    inorder(node->left, lines);
    lines.push_back(std::to_string(node->data));
    inorder(node->right, lines);
}

void BST::insert(int key) { insert(root, key); }
void BST::erase(int key)  { erase(root, key); }
bool BST::search(int key) const { return search(root, key); }

std::vector<std::string> BST::draw() const {
    std::vector<std::string> out;
    out.push_back("Inorder traversal:");
    inorder(root, out);
    return out;
}
