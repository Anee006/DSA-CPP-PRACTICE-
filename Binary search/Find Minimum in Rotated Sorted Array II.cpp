// LeetCode 154
// #newnotes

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
        if(nums[mid] < nums[high]) high = mid; // the portion from mid to high is sorted. Thus, keep mid, eliminate right side

        // Case 2: min is at right side of mid
        else if(nums[mid] > nums[high]) low = mid + 1; // eliminate left side including mid

        // Case 3: nums[mid] == nums[high]
        else high--; // can't determine which side contains min, bcoz duplicates exist. So, eliminate 1 element from right
    }

    return nums[low];
}

int main() {
    vector<int> nums = {2, 2, 2, 0, 1};

    cout << findMin(nums);

    return 0;
}

// TC: O(log n) , in worst case TC: O(n)
// SC: O(1)