// LeetCode 45
// #newnotes

// You are given a 0-indexed array of integers nums of length n. You are initially positioned at index 0. Each element nums[i] represents the 
// maximum length of a forward jump from index i. In other words, if you are at index i, you can jump to any index (i + j) where:
// (0 <= j <= nums[i] ) and (i + j < n)
// Return the minimum number of jumps to reach index n - 1. The test cases are generated such that you can reach index n - 1.

// Input: nums = [2,3,1,1,4]
// Output: 2
// Explanation: The minimum number of jumps to reach the last index is 2. Jump 1 step from index 0 to 1, then 3 steps to the last index.

// LOGIC:
// Instead of jumping to the next immediate index, explore all positions reachable within the current jump and find the position that allows
// to go the farthest. This ensures we use the minimum number of jumps.

#include <iostream>
#include <vector>
using namespace std;

int jump(vector<int>& nums) {
    int n = nums.size();
    int jumps = 0; // number of jumps taken
    int currEnd = 0; // farthest index reachable using the current number of jumps (marks the boundary of the current jump)
    int farthest = 0; // farthest index we can reach from all positions explored so far

    for(int i = 0; i < n - 1; i++) {
        farthest = max(farthest, i + nums[i]); // find the farthest index we can reach (maximum reachable index)

        if(i == currEnd) { // we have reached the end of the current jump range
            jumps++;

            currEnd = farthest; // update the boundary for the next jump

            if(currEnd >= n - 1) break; // if we can reach the last index, stop
        }
    }
    return jumps;
}

int main() {
    vector<int> nums = {2, 3, 1, 1, 4};

    cout << jump(nums);

    return 0;
}

// TC: O(n)
// SC: O(1)