#include <iostream>
#include <numeric>
#include <array>

int main(){

    std::array<int,100>ids;

   //int ids[100];
   ids[0] = 12345;

   std::iota(std::begin(ids),std::end(ids),10);

   for (int i=0; i<100;i++){
    std::cout << ids[i] << std::endl;
   }
   std::cout << ids[0] << std::endl;

   

    return 0;
}