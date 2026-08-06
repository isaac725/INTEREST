#include "Grid.hpp"
#include <iostream>

Grid readMap() {
    Grid g;
    std::cout << "Enter rows and cols: ";
    std::cin >> g.rows >> g.cols;

    g.data.resize(g.rows);
    std::cout << "Enter map:\n";

    for (int i = 0; i < g.rows; i++) {
        std::cin >> g.data[i];
    }
    g.cols = g.data[0].size();

    return g;
}

void printMap(Grid& map) {
    for (int i = 0; i < map.rows; i++) {
        for (int j = 0; j < map.cols; j++) {
            std::cout << map.data[i][j] << " ";
        }
        std::cout << std::endl;
    }
}