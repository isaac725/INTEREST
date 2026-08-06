#pragma once
#include "Grid.hpp"

class MaxArea
{
  public :
    MaxArea(Grid map);
    int calculateArea();
  private :
    Grid grid;
    int dfs(int x, int y);
};