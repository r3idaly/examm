#pragma once
#include <vector>
#include <iostream>

class DynamicDataCollection {
    std::vector<int> data;
public:
    void AddItem(int val) { data.push_back(val); }
    void Show() {
        std::cout << "Collection: ";
        for (int x : data) std::cout << x << " ";
        std::cout << std::endl;
    }
};
