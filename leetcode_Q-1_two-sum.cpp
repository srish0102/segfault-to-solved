#include <iostream>
#include <vector>
int main(){

std::vector<int> arr = {2, 7, 11, 15};
int target = 9;

for (int i = 0 ; i < arr.size() ; i++){
    for (int j = i+1 ; j < arr.size() ; j++){
        if (arr[j] + arr[i] == target ){ 
            std::cout << i << " "<< j << std::endl; 
        }
    }
}
}
      
//time complexity O(n^2)
