#include <iostream>

int main() {

    int a;
    int b;
    std::cin >> a >> b;
    a=a+b;
    b=b-a;
    b = -b;
    a = a-b;
    std::cout<< a << " " << b << std::endl;
    return 0;
}