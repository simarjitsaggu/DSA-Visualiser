#pragma once
#include "visualizable.hpp"
#include <vector>

class Stack : public Visualizable {
private:
    std::vector<int> data;

public:
    void insert(int key) override;
    void erase(int) override;
    bool search(int key) const override;
    std::vector<std::string> draw() const override;
};
