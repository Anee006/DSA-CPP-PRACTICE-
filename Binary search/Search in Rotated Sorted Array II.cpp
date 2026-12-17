// LeetCode 81

// There is an integer array nums sorted in non-decreasing order. Before being passed to your function, nums is rotated at an unknown pivot index k.
// Given the array nums after the rotation and an integer target, return true if target is in nums, or false if it is not in nums.

// Input: nums = [2,5,6,0,0,1,2], target = 0
// Output: true

#include <iostream>
#include <vector>
using namespace std;

bool search(vector<int>& nums, int target) {
    int left = 0, right = nums.size() - 1;

    while(left <= right) {
        int mid = left + (right - left)/2;

        if(nums[mid] == target) return true;

        // cannot identify which half is sorted so, increment left and decrement right
        if(nums[left] == nums[mid] && nums[mid] == nums[right]) {
            left++;
            right--;
        }

        // left half is sorted
        else if(nums[left] <= nums[mid]) {
            if(target >= nums[left] && target < nums[mid]) // target lies in left half
                right = mid-1;
            
            else left = mid + 1; // target lies in right half

        }

        // right half is sorted
        else {
            if(target > nums[mid] && target <= nums[right]) // target lies in right half
                left = mid+1;
            
            else right = mid - 1; // target lies in left half
        }
    }   
    return false;
}

int main() {
    vector<int> nums = {2, 5, 6, 0, 0, 1, 2};
    int target = 0;

    search(nums, target) ? cout << "True" : cout << "False";

    return 0;
}

// TC: O(n)
// SC: O(1)