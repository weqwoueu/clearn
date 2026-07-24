#include<iostream>

int main(){
    int a = 4;//或者int a {4}或者int a （4）都可以
    int b {};//b=0 zero-initialization 零初始化
    int c ;// Default-initialization  默认初始化
    int d = 4; //Copy-initialization  复制初始化
    int e (4); //Direct-initialization  直接初始化
    int f {4}; //List-initialization  列表初始化
    // 一般用列表初始化因为不会丢值其他会丢，
    // 比如 int d = 4.5时d会直接变4
    std::cout << a << "\n" << b <<'\n' ;
    // 下面也可以达到相同的效果
    std::cout << a <<std::endl;
    std::cout << b <<std::endl;     

    return 0;
}
