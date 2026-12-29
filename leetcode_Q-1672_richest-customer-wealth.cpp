#include <iostream>
#include <vector>

int main(){
    std::vector<std::vector<int>> accounts = {{1, 5}, {7, 3}, {3, 5}};

    int richest = 0;                                   

    for (int i = 0; i < accounts.size(); i++){         
        int sum = 0;                                  

        for (int j = 0; j < accounts[i].size(); j++){  
            sum = sum + accounts[i][j];
        }

        if (sum > richest){                           
            richest = sum;
        }
    }

    std::cout << richest << std::endl;                  
}