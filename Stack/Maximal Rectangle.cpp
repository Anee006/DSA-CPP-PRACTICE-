// LeetCode 85
// Using DP + Stack
// #newnotes

// Given a rows x cols binary matrix filled with 0's and 1's, find the largest rectangle containing only 1's and return its area.

// Input: matrix = [["1","0","1","0","0"],["1","0","1","1","1"],["1","1","1","1","1"],["1","0","0","1","0"]]
// Output: 6

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// used to find the largest rectangle in each histogram
int largestRectangleArea(vector<int>& heights) {
    stack<int> st; // stack stores the indices of the histogram bars, not their heights directly
    int maxArea = 0;
    int n = heights.size();

    for(int i = 0; i <= n; i++) {

        // If reached end of the histogram, insert a height of 0. 
        // This forces all remaining bars in stack to be popped and their rectangle areas to be calculated.
        int currHeight = (i == n) ? 0 : heights[i];

        while(!st.empty() && heights[st.top()] > currHeight) {  // if a bar is shorter than the bar at the top of the stack, pop the stack
            int height = heights[st.top()]; // heights[st.top()] gives height of a bar
            st.pop(); // popped bar gives a possible rectangle height

            int width; // calculate width of rectangle

            if(st.empty()) width = i;

            else width = i - st.top() - 1;

            int area = height * width;
            maxArea = max(maxArea, area);
        }
        st.push(i);
    }
    return maxArea;
}

int maximalRectangle(vector<vector<char>>& matrix) {
    if(matrix.empty() || matrix[0].empty()) return 0;

    int rows = matrix.size();
    int cols = matrix[0].size();

    vector<int> heights(cols, 0); // it stores the consecutive number of 1s above and including the current row for every column
    // if current cell is 1, increment its height. If current cell is 0, reset its height to 0.

    int maxArea = 0;

    for(int i = 0; i < rows; i++) {
        // update histogram heights
        for(int j = 0; j < cols; j++) {
            if(matrix[i][j] == '1') heights[j]++;

            else heights[j] = 0;
        }

        // find the largest rectangle in current histogram
        int area = largestRectangleArea(heights);

        maxArea = max(maxArea, area);
    }
    return maxArea;
}

int main() {
   vector<vector<char>> matrix = {
        {'1','0','1','0','0'},
        {'1','0','1','1','1'},
        {'1','1','1','1','1'},
        {'1','0','0','1','0'}
    };

    cout << maximalRectangle(matrix);

    return 0;

}

// TC: O(rows * cols)
// SC: O(cols)