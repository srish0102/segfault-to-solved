#include <iostream>
#include <vector>

int main(){
    std::vector<int> nums1 = {10,11,12,13,14};
    std::vector<int> nums2 = {15,16,17,18,19};

    nums1.insert(nums1.end(), nums2.begin(), nums2.end());

    for (int x : nums1){
        std::cout<< x << " ";
    }


}