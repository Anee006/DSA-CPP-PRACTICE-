// LeetCode 3738
// Using DP with Prefix and Suffix Arrays
// #newnotes

// You are given an integer array nums. You are allowed to replace at most one element in the array with any other integer value of your choice.
// Return the length of the longest non-decreasing subarray that can be obtained after performing at most one replacement.

// Input: nums = [1,2,3,1,2]
// Output: 4
// Explanation: Replacing nums[3] = 1 with 3 gives the array [1, 2, 3, 3, 2]. Longest non-decreasing subarray is [1, 2, 3, 3], of length 4.

#include <iostream>
#include <vector>
using namespace std;

int longestSubarray(vector<int>& nums) {
    int n = nums.size();

    if(n == 0) return 0;

    // calculate left array
    vector<int> left(n, 1); // left[i]: Length of the longest non-decreasing subarray ending at index i

    for(int i = 1; i < n; i++) {
        if(nums[i] >= nums[i - 1]) left[i] = left[i - 1] + 1;
    }

    // calculate right array
    vector<int> right(n, 1); // right[i]: Length of the longest non-decreasing subarray starting at index i

    for(int i = n - 2; i >= 0; i--) {
        if(nums[i] <= nums[i + 1]) right[i] = right[i + 1] + 1;
    }

    // find the maximum possible length
    int ans = 1;

    // without making any replacement
    for(int i = 0; i < n; i++) ans = max(ans, left[i]);

    // try replacing each element
    for(int i = 0; i < n; i++) {

        // extend the left side
        if(i > 0) ans = max(ans, left[i - 1] + 1);

        // extend the right side
        if(i < n - 1) ans = max(ans, right[i + 1] + 1);

        // connect left and right sides
        if(i > 0 && i < n - 1 && nums[i - 1] <= nums[i + 1]) {
            int length = left[i - 1] + 1 + right[i + 1];

            ans = max(ans, length);
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {1, 2, 3, 1, 2};

    cout << longestSubarray(nums);

    return 0;
}

// TC: O(n)
// SC: O(n)