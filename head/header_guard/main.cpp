#include "shape_report.h" // shape_report.h 内部已经包含 square.h
#include "square.h"       // 再次遇到 square.h，保护宏会跳过其内容

int main()
{
    printSquareReport(5);
    return 0;
}
