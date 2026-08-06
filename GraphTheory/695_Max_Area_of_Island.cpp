#include "695_Max_Area_of_Island.hpp"
#include <algorithm>

MaxArea::MaxArea(Grid map) : grid(map) {}

int MaxArea::dfs(int x, int y) {
    if (x < 0 || y < 0 || x >= grid.rows || y >= grid.cols) 
        return 0;
    if (grid.data[x][y] == '0') return 0;

    int count = 1;
    grid.data[x][y] = '0';
    count += dfs(x-1, y);
    count += dfs(x+1, y);
    count += dfs(x, y-1);
    count += dfs(x, y+1);

    return count;
}

int MaxArea::calculateArea() {
    int maxArea = 0;
    for (int i = 0; i < grid.rows; i++) {
        for (int j = 0; j < grid.cols; j++) {
            if (grid.data[i][j] == '1') {
                maxArea = std::max(dfs(i, j), maxArea);
            }
        }
    }
    return maxArea;
}