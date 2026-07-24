#include <iostream>

int doubleit(int x){
    return x*2;
}

int main(){
    int a {};
    std::cin >> a;
    std::cout << doubleit(a) << "\n";

    return 0;

}