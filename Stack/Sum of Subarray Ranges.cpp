// LeetCode 2104
// Using optimal approach
// #newnotes

// You are given an integer array nums. The range of a subarray of nums is the difference between the largest and smallest element in the subarray.
// Return the sum of all subarray ranges of nums. A subarray is a contiguous non-empty sequence of elements within an array.

/*
Input: nums = [1,2,3]
Output: 4

Explanation: The 6 subarrays of nums are the following:
[1], range = largest - smallest = 1 - 1 = 0 
[2], range = 2 - 2 = 0
[3], range = 3 - 3 = 0
[1,2], range = 2 - 1 = 1
[2,3], range = 3 - 2 = 1
[1,2,3], range = 3 - 1 = 2
So the sum of all ranges is 0 + 0 + 0 + 1 + 1 + 2 = 4.
*/

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// calculates sum of maximum elements of all subarrays
long long sumOfMax(vector<int>& nums) {
    int n = nums.size();

    vector<int> left(n), right(n);
    stack<int> st;

    // previous greater element
    for(int i = 0; i < n; i++) {
        while(!st.empty() && nums[st.top()] <= nums[i]) st.pop();

        left[i] = st.empty() ? i + 1 : i - st.top();
        st.push(i);
    }

    while(!st.empty()) st.pop(); // clear stack

    // next greater or equal element
    for(int i = n - 1; i >= 0; i--) {
        while(!st.empty() && nums[st.top()] < nums[i]) st.pop();

        right[i] = st.empty() ? n - i : st.top() - i;
        st.push(i);
    }

    long long sum = 0;

    for(int i = 0; i < n; i++) {
        sum += 1LL * nums[i] * left[i] * right[i];
    }

    return sum;
}

// calculates sum of minimum elements of all subarrays
long long sumOfMin(vector<int>& nums) {
    int n = nums.size();

    vector<int> left(n), right(n);
    stack<int> st;

    // previous smaller element
    for (int i = 0; i < n; i++) {
        while (!st.empty() && nums[st.top()] >= nums[i]) st.pop();
        
        left[i] = st.empty() ? i + 1 : i - st.top();
        st.push(i);
    }

    while (!st.empty()) st.pop(); // clear stack

    // next smaller or equal element
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && nums[st.top()] > nums[i]) st.pop();
        
        right[i] = st.empty() ? n - i : st.top() - i;
        st.push(i);
    }

    long long sum = 0;

    for (int i = 0; i < n; i++) {
        sum += 1LL * nums[i] * left[i] * right[i];
    }

    return sum;
}

long long subArrayRanges(vector<int>& nums) {
    return sumOfMax(nums) - sumOfMin(nums);
}

int main() {
    vector<int> nums = {1, 2, 3};

    long long ans = subArrayRanges(nums);

    cout << ans;

    return 0;
}

// TC: O(n)
// SC: O(n)