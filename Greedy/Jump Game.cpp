// LeetCode 55
// #newnotes

// You are given an integer array nums. You are initially positioned at the array's first index, and each element in the array represents your 
// maximum jump length at that position. Return true if you can reach the last index, or false otherwise.

// Input: nums = [2,3,1,1,4]
// Output: true
// Explanation: Jump 1 step from index 0 to 1, then 3 steps to the last index.

// LOGIC:
// Keep track of the farthest index we can reach while traversing the array. Continuously update the maximum reachable position.

#include <iostream>
#include <vector>
using namespace std;

bool canJump(vector<int>& nums) {
    int maxReach = 0; // stores the farthest idx we can reach from the starting position

    for(int i = 0; i < nums.size(); i++) { // i -> current position
        if(i > maxReach) return false; // can't reach current idx

        maxReach = max(maxReach, i + nums[i]); // nums[i] is the maximum jump length from current position
        // i + nums[i] is the farthest position we can reach from the current index

        if(maxReach >= nums.size() - 1) return true; // check whether the last idx (n - 1) is reachable
    }

    return true;
}

int main() {
    vector<int> nums = {2, 3, 1, 1, 4};

    canJump(nums) ? cout << "True" : cout << "False";

    return 0;
}

// TC: O(n)
// SC: O(1)