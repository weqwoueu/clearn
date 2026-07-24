#include "print_result.h" // 1. 当前 cpp 的配对头文件

#include "add.h" // 2. 同一项目的其他头文件

// 这里没有使用第三方库，所以跳过第 3 组。

#include <iostream> // 4. C++ 标准库头文件

void printSum(int x, int y)
{
    std::cout << x << " + " << y << " = " << add(x, y) << '\n';
}

