// LeetCode 154

// Suppose an array of length n sorted in ascending order is rotated between 1 and n times.
// Given the sorted rotated array nums that may contain duplicates, return the minimum element of this array.

// Input: nums = [2,2,2,0,1]
// Output: 0

#include <iostream>
#include <vector>
using namespace std;

int findMin(vector<int>& nums) {
    int low = 0, high = nums.size() - 1;

    while(low < high) {
        int mid = low + (high - low)/2;

        // compare the mid element with the last element (high)

        // Case 1: min is at mid or somewhere to its left
        if(nums[mid] < nums[high]) high = mid; 

        // Case 2: min is at right side of mid
        else if(nums[mid] > nums[high]) low = mid + 1; 

        // Case 3: nums[mid] == nums[high]
        // can't determine which side contains the min because duplicates exist
        // eliminate 1 from its right
        else high--; 
    }

    return nums[low];
}
