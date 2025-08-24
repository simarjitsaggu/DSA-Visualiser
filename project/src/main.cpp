#include "linked_list.hpp"
#include "stack.hpp"
#include "queue.hpp"
#include "bst.hpp"
#include <iostream>
#include <memory>

enum class DS { LIST = 1, STACK, QUEUE, BST };

std::unique_ptr<Visualizable> createDS(DS choice) {
    switch (choice) {
        case DS::LIST:  return std::make_unique<LinkedList>();
        case DS::STACK: return std::make_unique<Stack>();
        case DS::QUEUE: return std::make_unique<Queue>();
        case DS::BST:   return std::make_unique<BST>();
        default:        return nullptr;
    }
}

void printMenu() {
    std::cout << "\nChoose DS:\n"
              << "1) Linked List\n2) Stack\n3) Queue\n4) Binary Search Tree\n0) Exit\n> ";
}

int main() {
    while (true) {
        printMenu();
        int ch; std::cin >> ch;
        if (ch == 0) break;

        auto ds = createDS(static_cast<DS>(ch));
        if (!ds) continue;

        int op;
        while (true) {
            std::cout << "\n1) Insert  2) Delete  3) Search  4) Show  0) Back\n> ";
            std::cin >> op;
            if (op == 0) break;
            int key;
            switch (op) {
                case 1: std::cout << "Key: "; std::cin >> key; ds->insert(key); break;
                case 2: std::cout << "Key: "; std::cin >> key; ds->erase(key);  break;
                case 3: std::cout << "Key: "; std::cin >> key;
                        std::cout << (ds->search(key) ? "Found\n" : "Not Found\n"); break;
                case 4: for (auto& line : ds->draw()) std::cout << line << '\n'; break;
                default: break;
            }
        }
    }
    return 0;
}
