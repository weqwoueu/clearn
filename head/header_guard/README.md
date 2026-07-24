# 头文件保护复习

## 核心结论

头文件保护只保证：同一个头文件在同一个 `.cpp` 的编译过程中最多展开一次。

它不保证：头文件在整个项目中只展开一次。每个 `.cpp` 都会独立进行预处理和编译。

## 这个例子的包含关系

```text
main.cpp
├── shape_report.h
│   └── square.h
└── square.h
```

`main.cpp` 会通过两条路径遇到 `square.h`：

1. `main.cpp -> shape_report.h -> square.h`
2. `main.cpp -> square.h`

第一次遇到 `square.h` 时，`CLEARN_SQUARE_H` 尚未定义，因此保留头文件内容并定义该宏。

第二次遇到 `square.h` 时，`CLEARN_SQUARE_H` 已定义，因此跳过头文件内容。

## 头文件保护模板

```cpp
#ifndef CLEARN_SQUARE_H
#define CLEARN_SQUARE_H

// 声明放这里

#endif
```

- `#ifndef`：如果这个宏还没有定义，就保留下面的内容。
- `#define`：定义这个宏，表示头文件已经展开过。
- `#endif`：结束条件编译区域。

宏名应尽量包含项目名、路径和文件名，减少与其他头文件重名的概率。

## 为什么头文件中只放声明

`square.h` 会分别被 `main.cpp`、`square.cpp` 和 `shape_report.cpp` 包含。头文件保护只在每个 `.cpp` 内生效，不能阻止头文件进入不同编译单元。

所以普通函数应这样组织：

```text
square.h   -> 函数声明
square.cpp -> 函数定义
```

声明可以出现在多个编译单元中，普通函数定义通常只能在整个程序中有一份。

## 编译运行

```bash
cd /home/standard/clearn/head/header_guard

g++ -std=c++20 -Wall -Wextra -Wpedantic \
    main.cpp shape_report.cpp square.cpp -o header_guard_demo

./header_guard_demo
```

预期输出：

```text
边长 5 的正方形有 4 条边，周长为 20
```

