#pragma once
#include <string>
#include <vector>

class Visualizable {
public:
    virtual ~Visualizable() = default;
    virtual void insert(int key)            = 0;
    virtual void erase(int key)             = 0;
    virtual bool search(int key) const      = 0;
    virtual std::vector<std::string> draw() const = 0;  // pretty-print snapshot
};
