#include <iostream>
#include <array>

int main() {
    std::array<int, 5> arr ={1, 2, 3, 4, 5};

    for (int i = 1; i < arr.size(); i++) {
        arr[i] = arr[i-1] + arr[i];
    }

    std::cout << "[";
    for (int i = 0; i < arr.size(); i++) {
        std::cout << arr[i];
        if (i < arr.size() - 1) {
            std::cout << ",";
        }
    }
    std::cout << "]" << std::endl;

    return 0;
}