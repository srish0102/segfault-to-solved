#include <iostream>

int main(){
    int a = 10;
    long long b = 10000000000;
    long c = 234234234;
    bool d = false;
    float e = 3.14;
    double x =1.425345522;
    char f = 'a';

    std::cout << a << std::endl;
    std::cout << sizeof(a) << std::endl;

    std::cout << b << std::endl;
    std::cout << sizeof(b) << std::endl;

    std::cout << c << std::endl;   
    std::cout << sizeof(c) << std::endl;
 
    std::cout << d << std::endl;
    std::cout << sizeof(d) << std::endl;

    std::cout << e << std::endl;
    std::cout << sizeof(e) << std::endl;

    std::cout << f << std::endl;
    std::cout << sizeof(f) << std::endl;

    std::cout << x << std::endl;
    std::cout << sizeof(x) << std::endl;
    
    return 0;
}
