#include <iostream>

int main(){
    //float PI = 3.14;
    const float PI = 3.14;
    std::cout << PI << std::endl;
  //  PI = 34.6; (this will give an error since PI is a constant and cannot be modified)
  //std::cout << PI << std::endl;
  //since pi is a constant, we can use const keyword to declare it as a constant
    
    return 0;
}