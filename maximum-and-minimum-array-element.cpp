#include <iostream>
int main() {
    int arr[] = { 77,34,98,12,33,66,77,43,90,23,67,81,89};
    int max = arr[0];
    int min = arr[0];

    for (int i=1 ; i<13 ; i++){
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    std::cout << "max element: " << max << std::endl;

    for ( int i = 1 ; i < 13 ; i++){
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    std::cout << "min element: " << min << std::endl;


}
    
