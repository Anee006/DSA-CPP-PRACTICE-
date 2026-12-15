// LeetCode 1004

// Given a binary array nums and an integer k, return the maximum number of consecutive 1's in the array if you can flip at most k 0's.

// Input: nums = [1,1,1,0,0,0,1,1,1,1,0], k = 2
// Output: 6

#include <iostream>
#include <vector>
using namespace std;

int longestOnes(vector<int>& nums, int k) {
    int left = 0; // starting idx of current window
    int zeros = 0; // no. of zeros in current window
    int maxLen = 0; // max length of valid window found so far

    for(int right = 0; right < nums.size(); right++) {
        if(nums[right] == 0) zeros++; // count zeros in current window

        // shrink window if zeros exceed
        while(zeros > k) {
            if(nums[left] == 0) zeros--; // if element being removed is 0, decrement zeros

            left++;
        }

        // calculate max window length
        maxLen = max(maxLen, right - left + 1); // (right - left + 1) is the current window length
    }
    return maxLen;
}

int main() {
    vector<int> nums = {1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0};
    int k = 2;  

    cout << longestOnes(nums, k);

    return 0;
}

// TC: O(n)
// SC: O(1)