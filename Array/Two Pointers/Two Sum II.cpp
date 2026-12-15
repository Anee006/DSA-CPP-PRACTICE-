// LeetCode 167
// #newnotes

// You are given a 1-indexed array of integers numbers that is already sorted in non-decreasing order. Find two numbers such that they 
// add up to a specific target number. Let these two numbers be numbers[index1] and numbers[index2]
// Return the indices of the two numbers index1 and index2 as an integer array [index1, index2] of length 2.

// Input: numbers = [2,7,11,15], target = 9
// Output: [1,2]
// Explanation: The sum of 2 and 7 is 9. Therefore, index1 = 1, index2 = 2. We return [1, 2].

#include <iostream>
#include <vector>
using namespace std;

vector<int> twoSum(vector<int>& numbers, int target) {
    int left = 0,right = numbers.size() - 1; // two pointer approach

    while(left < right) {
        int sum = numbers[left] + numbers[right];

        if(sum == target) return {left + 1, right + 1}; // do +1 because we need 1-based index

        else if(sum < target) left++; // move left forward to get a bigger no.

        else right--; // move right backward to get a smaller no.
    }
    return {};
}

int main() {
    vector<int> numbers = {2, 7, 11, 15};
    int target = 9;

    vector<int> ans = twoSum(numbers, target);

    for(int x : ans) cout << x << " ";

    return 0;
}

// TC: O(n)
// SC: O(1)