#include "queue.hpp"
#include <sstream>

void Queue::insert(int key) {
    data.push_back(key);
}

void Queue::erase(int) {
    if (!data.empty()) data.pop_front();
}

bool Queue::search(int key) const {
    for (int val : data)
        if (val == key) return true;
    return false;
}

std::vector<std::string> Queue::draw() const {
    std::ostringstream oss;
    oss << "FRONT → ";
    for (int val : data)
        oss << "[" << val << "] ";
    oss << "← REAR";
    return { oss.str() };
}
