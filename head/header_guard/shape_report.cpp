#include "shape_report.h"

#include <iostream>

void printSquareReport(int sideLength)
{
    std::cout << "边长 " << sideLength
              << " 的正方形有 " << getSquareSides()
              << " 条边，周长为 " << getSquarePerimeter(sideLength)
              << '\n';
}

