# 头文件与 `#include` 顺序

## 先记住一句话

`#include` 的目标是包含“头文件”，不是要求文件名必须以 `.h` 结尾。

- 自己项目的头文件可能是 `.h` 或 `.hpp`。
- 第三方库的头文件可能是 `.h`、`.hpp`，也可能没有后缀。
- C++ 标准库通常没有后缀，例如 `<iostream>`、`<string>`、`<vector>`。
- 不要 `#include` `.cpp` 文件；多个 `.cpp` 应该一起交给编译器。

## 推荐顺序

```cpp
// 1. 当前 cpp 的配对头文件
#include "print_result.h"

// 2. 同一项目的其他头文件，按字母排序
#include "add.h"
#include "robot_state.h"

// 3. 第三方库头文件，按字母排序（这里只展示写法）
#include <Eigen/Dense>
#include <opencv2/opencv.hpp>

// 4. C++ 标准库头文件，按字母排序
#include <iostream>
#include <string>
#include <vector>
```

没有用到的分组直接跳过。每组之间留一个空行，每组内部按字母排序。

## `"..."` 与 `<...>`

```cpp
#include "add.h"       // 自己项目的头文件
#include <Eigen/Dense>  // 第三方库头文件
#include <iostream>     // C++ 标准库头文件
```

通常，双引号用于当前项目，尖括号用于第三方库和标准库。文件名必须按照库文档写，不能擅自把 `.hpp` 改成 `.h`。

## 为什么配对头文件必须放第一位

假设 `print_result.h` 使用了 `std::string`，却忘了在头文件中包含 `<string>`。

下面的错误顺序可能会掩盖问题：

```cpp
#include <string>          // 碰巧先提供了 std::string
#include "print_result.h" // 忘记包含 <string> 也可能编译成功
```

把配对头文件放第一位，编译器就更容易发现它不能独立工作：

```cpp
#include "print_result.h" // 先检查自己的头文件是否完整

#include <string>
```

原则是：头文件使用什么类型，就应该自己包含声明该类型所需的头文件，不能依赖别人碰巧先包含。

## 本文件夹的例子

- `add.h`：声明 `add()`。
- `add.cpp`：定义 `add()`，第一行包含配对头文件 `add.h`。
- `print_result.h`：声明 `printSum()`。
- `print_result.cpp`：依次包含配对头文件、项目头文件、标准库头文件。
- `main.cpp`：调用 `printSum()`。

编译并运行：

```bash
cd /home/standard/clearn/head

g++ -std=c++20 -Wall -Wextra -Wpedantic \
    main.cpp add.cpp print_result.cpp -o head_demo

./head_demo
```

预期输出：

```text
3 + 4 = 7
```

