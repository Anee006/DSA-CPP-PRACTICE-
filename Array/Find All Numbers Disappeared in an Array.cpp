// LeetCode 448
// #newnotes

// Given an array nums of n integers where nums[i] is in the range [1, n], return an array of all the integers in the range [1, n] that do not appear in nums.

// Input: nums = [4,3,2,7,8,2,3,1]
// Output: [5,6]

// LOGIC:
// Since all numbers are between 1 and n, we can use the array indices to track which numbers are present.
// Whenever we find a number, we go to its corresponding index and make the value there negative.
// Negative means the number is present. Positive means the number is missing.

#include <iostream>
#include <vector>
using namespace std;

vector<int> findDisappearedNumbers(vector<int>& nums) {
    int n = nums.size();

    // mark the numbers that are present
    for(int i = 0; i < n; i++) {
        int idx = abs(nums[i]) - 1; // index = number - 1 (use abs() because an array value might already have been made negative)

        if(nums[idx] > 0) nums[idx] = -nums[idx]; // make it -ve to indicate that the corresponding number is present (also handles duplicates)
    }

    // find indices that are still +ve (idx that still contains a +ve no. represents a missing number)
    // - If nums[i] is negative -> number i + 1 is present
    // - If nums[i] is positive -> number i + 1 is missing

    vector<int> ans;

    for(int i = 0; i < n; i++) {
        if(nums[i] > 0) ans.push_back(i + 1);
    }

    return ans;
}

int main() {
    vector<int> nums = {4, 3, 2, 7, 8, 2, 3, 1};

    vector<int> ans = findDisappearedNumbers(nums);

    for(int x : ans) cout << x << " ";

    return 0;
}

// TC: O(n)
// SC: O(1)