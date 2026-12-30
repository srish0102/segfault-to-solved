#include <iostream>
#include <vector>

int main (){
    int sum = 0;
    int n;
    std::cout << " no. of elements: "  ;
    std::cin >> n;

    std::vector<int> arr(n);
    
    for (int i = 0 ; i < n ; i++){
        std::cin >> arr[i];
    }
    std::cout << "the elements of array:[ ";

    for (int i = 0 ; i < n ; i++){
        std::cout << arr[i] << "  ";
    }
    std::cout << "]" << std::endl;
    return 0;
}