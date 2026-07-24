#include<iostream>

void hi(){
    std::cout << "hi" << '\n';
}

int main(){
    hi();
    return 0;

}

/*下面的与上面相同效果，这叫函数的声明
void hi()

int main(){
    hi();
    return 0;

}
    
void hi(){
    std::cout << "hi" << '\n';
}

*/