#include "stack.hpp"
#include <sstream>

void Stack::insert(int key) {
    data.push_back(key);
}

void Stack::erase(int) {
    if (!data.empty()) data.pop_back();
}

bool Stack::search(int key) const {
    for (int val : data)
        if (val == key) return true;
    return false;
}

std::vector<std::string> Stack::draw() const {
    std::vector<std::string> lines;
    lines.push_back("Top →");
    for (auto it = data.rbegin(); it != data.rend(); ++it) {
        lines.push_back("| " + std::to_string(*it) + " |");
    }
    lines.push_back("-----");
    return lines;
}
