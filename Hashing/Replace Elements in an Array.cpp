// LeetCode 2295
// #newnotes

// You are given a 0-indexed array nums that consists of n distinct positive integers. Apply m operations to this array, where in the 
// ith operation you replace the number operations[i][0] with operations[i][1].
// Return the array obtained after applying all the operations.

/*
Input: nums = [1,2,4,6], operations = [[1,3],[4,7],[6,1]]
Output: [3,2,7,1]

Explanation: We perform the following operations on nums:
- Replace the number 1 with 3. nums becomes [3,2,4,6].
- Replace the number 4 with 7. nums becomes [3,2,7,6].
- Replace the number 6 with 1. nums becomes [3,2,7,1].
We return the final array [3,2,7,1].
*/

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    unordered_map<int, int> m; // stores {number, index}

    // store each no. and its idx
    for(int i = 0; i < nums.size(); i++) m[nums[i]] = i;
    
    for(int i = 0; i < operations.size(); i++) {
        int oldVal = operations[i][0]; // oldVal is the number to be replaced
        int newVal = operations[i][1]; // newVal is the replacement number

        int idx = m[oldVal]; // find index of oldVal
        nums[idx] = newVal; // replace the element in the array

        m[newVal] = idx; // update the hash map
        m.erase(oldVal); // remove the old value from the map
    }
    return nums;
}

int main() {
    vector<int> nums = {1, 2, 4, 6};
    vector<vector<int>> operations = {{1, 3}, {4, 7}, {6, 1}};

    vector<int> ans = arrayChange(nums, operations);

    for(int x : ans) cout << x << " ";

    return 0;
}

// TC: O(n + k) , where n = nums.size() and k = no. of operations
// SC: O(n)