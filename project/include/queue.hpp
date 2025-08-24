#pragma once
#include "visualizable.hpp"
#include <deque>

class Queue : public Visualizable {
private:
    std::deque<int> data;

public:
    void insert(int key) override;
    void erase(int) override;
    bool search(int key) const override;
    std::vector<std::string> draw() const override;
};
