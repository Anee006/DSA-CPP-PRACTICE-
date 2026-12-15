// LeetCode 485

// Given a binary array nums, return the maximum number of consecutive 1's in the array.

// Input: nums = [1,1,0,1,1,1]
// Output: 3
// Explanation: The first two digits or the last three digits are consecutive 1s. The maximum number of consecutive 1s is 3.

#include <iostream>
#include <vector>
using namespace std;

int findMaxConsecutiveOnes(vector<int>& nums) {
    int count = 0, maxCount = 0;

    for(int i = 0; i < nums.size(); i++) {
        if(nums[i] == 1) {
            count++;
            maxCount = max(maxCount, count);
        }

        else count = 0; // not consecutive --> reset count 
    }
    return maxCount;
}

int main() {
    vector<int> nums = {1, 1, 0, 1, 1, 1};

    cout << findMaxConsecutiveOnes(nums);

    return 0;
}

// TC: O(n)
// SC: O(1)
