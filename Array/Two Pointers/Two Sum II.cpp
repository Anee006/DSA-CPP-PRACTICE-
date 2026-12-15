// LeetCode 167

// You are given a 1-indexed array of integers numbers that is already sorted in non-decreasing order. Find two numbers such that they 
// add up to a specific target number. Let these two numbers be numbers[index1] and numbers[index2]
// Return the indices of the two numbers index1 and index2 as an integer array [index1, index2] of length 2.

#include <iostream>
#include <vector>
using namespace std;

vector<int> twoSum(vector<int>& numbers, int target) {
    int left = 0,right = numbers.size() - 1; // two pointer approach

    while(left < right) {
        int sum = numbers[left] + numbers[right];

        if(sum == target) return {left + 1, right + 1}; // do +1 because we need 1-based index

        else if(sum < target) left++;

        else right--;
    }
    return {};
}

