// LeetCode 153

// Suppose an array of length n sorted in ascending order is rotated between 1 and n times. 
// Given the sorted rotated array nums of unique elements, return the minimum element of this array.

// Input: nums = [4,5,6,7,0,1,2]
// Output: 0
// Explanation: The original array was [0,1,2,4,5,6,7] and it was rotated 4 times.

#include <iostream>
#include <vector>
using namespace std;

int findMin(vector<int>& nums) {
    int low = 0, high = nums.size() - 1;

    while(low < high) {
        int mid = low + (high - low)/2;

        if(nums[mid] > nums[high]) low = mid + 1; // min lies in right half

        else high = mid; // min lies at mid or in left half
    }
    
    return nums[low];
}

int main() {
    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};

    cout << findMin(nums);

    return 0;
}

// TC: O(log n)
// SC: O(1)