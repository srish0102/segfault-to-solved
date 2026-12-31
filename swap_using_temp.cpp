#include <iostream>
int main(){
    int a = 51;
    int b = 25;
    int temp;
    temp =a;
    a = b;
    b = temp;
    std::cout << a << " " << b << std::endl;
    return 0;

}