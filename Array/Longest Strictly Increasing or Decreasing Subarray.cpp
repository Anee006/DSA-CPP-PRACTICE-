// LeetCode 3105

// You are given an array of integers nums. Return the length of the longest subarray of nums which is either strictly increasing or strictly decreasing.

/*
Input: nums = [1,4,3,3,2]
Output: 2

Explanation:
The strictly increasing subarrays of nums are [1], [2], [3], [3], [4], and [1,4].
The strictly decreasing subarrays of nums are [1], [2], [3], [3], [4], [3,2], and [4,3].
Hence, we return 2.
*/

#include <iostream>
#include <vector>
using namespace std;

int longestMonotonicSubarray(vector<int>& nums) {
    int inc = 1; // length of the current strictly increasing subarray
    int dec = 1; // length of the current strictly decreasing subarray
    int ans = 1; // max length found so far

    for(int i = 1; i < nums.size(); i++) {
        if(nums[i] > nums[i - 1]) { // increasing subarray
            inc++;
            dec = 1; // reset dec
        }

        else if(nums[i] < nums[i - 1]) {
            dec++; // decreasing subarray
            inc = 1; // reset inc
        }

        else { // reset both
            inc = 1;
            dec = 1;
        }

        ans = max(ans, max(inc, dec));
    }
    return ans;
}

int main() {
    vector<int> nums = {1, 4, 3, 3, 2};

    cout << longestMonotonicSubarray(nums);

    return 0;
}

// TC: O(n)
// SC: O(1)