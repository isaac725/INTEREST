#include "MapReader.hpp"
#include "695_Max_Area_of_Island.hpp"
#include <iostream>

int main(int argc, char* argv[]) {
    Grid maps = readMap();
    printMap(maps);
    MaxArea area(maps);
    std::cout 
        << "Maximum area island is "
        << area.calculateArea()
        << std::endl;
    return 0;
}