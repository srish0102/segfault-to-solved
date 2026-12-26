#include <iostream>

int main(){
    
    int x = 5;
    std::cout << x << std::endl;

    {int y = 15;}
    y=34; 
    std::cout<< y <<std::endl; 
    //this will give an error since y is out of scope and cannot be accessed outside the block

    return 0;
    

}
    
