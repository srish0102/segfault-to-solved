#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int minMaxGame(vector<int>& nums) {

        int n = nums.size();

        while (n > 1) {

            vector<int> newNums(n/2);

            for (int i = 0; i < n/2; i++) {

                if (i % 2 == 0) {

                    if (nums[2*i] > nums[2*i+1]) {
                        newNums[i] = nums[2*i+1];
                    }
                    else {
                        newNums[i] = nums[2*i];
                    }
                }
                else {

                    if (nums[2*i] < nums[2*i+1]) {
                        newNums[i] = nums[2*i+1];
                    }
                    else {
                        newNums[i] = nums[2*i];
                    }
                }
            }

            nums = newNums;
            n = nums.size();
        }

        return nums[0];
    }
};