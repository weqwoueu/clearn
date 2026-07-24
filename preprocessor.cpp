#include <iostream>

// 带替换文本的对象宏：预处理器会把 APP_NAME 替换成 "Clearn"。
// 这种宏没有类型，实际 C++ 项目通常更推荐 const 或 constexpr。
#define APP_NAME "Clearn"
#define APP_VERSION 2

// 不带替换文本的对象宏：通常作为条件编译的开关。
#define ENABLE_DEBUG

int main()
{
    std::cout << "程序名称：" << APP_NAME << '\n';

// ENABLE_DEBUG 已经定义，所以保留这一段代码，丢弃 #else 中的代码。
#ifdef ENABLE_DEBUG
    std::cout << "Debug 模式：开启\n";
#else
    std::cout << "Debug 模式：关闭\n";
#endif

// DISABLE_TIPS 没有定义，所以 #ifndef 条件成立。
#ifndef DISABLE_TIPS
    std::cout << "提示信息：显示\n";
#endif

// #if 中的 APP_VERSION 会先被替换成 2，再判断 2 >= 2。
#if APP_VERSION >= 2
    std::cout << "使用新版功能\n";
#else
    std::cout << "使用旧版功能\n";
#endif

// #if 0 中的内容会被预处理器直接丢弃，编译器看不到它。
#if 0
    std::cout << "这句话不会被编译，也不会输出\n";
#endif

    // 普通常量有明确类型，通常比带替换文本的宏更安全。
    constexpr int maxRetries{3};
    std::cout << "最大重试次数：" << maxRetries << '\n';

    return 0;
}
