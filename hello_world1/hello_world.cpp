#include<iostream>

int main()
 {
    // 单引号只能放一个字符，双引号才能放字符串，错误示范，
    std::cout <<"hello, world\n";
    std::cout << 's\n';
    std::cout <<"s\n";
    std::cout <<'hello, world\n';
    std::cout <<"5\n";
    std::cout <<'5\n';

    // 正确输出，
    std::cout << "hello, world\n";
    std::cout << 's' << '\n';
    std::cout << "s\n";
    std::cout << "hello, world\n";
    std::cout << "5\n";
    std::cout << '5' << '\n';
    std::cout << 5 << '\n';  // 真正的整数 5
    int age = 18;
    std::cout << "age = " << age << '\n';
    
    return 0;

}