#include <iostream>
#include <vector>

int main(){
    std::vector<int> nums1 = {1,2,1};
    std::vector<int> nums2 = nums1;

    nums1.insert(nums1.end(), nums2.begin(), nums2.end());

    for (int x : nums1){
        std::cout<< x << " ";
    }


}