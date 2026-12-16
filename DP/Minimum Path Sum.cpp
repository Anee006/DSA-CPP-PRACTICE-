// LeetCode 64
// #newnotes

// Given a m x n grid filled with non-negative numbers, find a path from top left to bottom right, which minimizes the sum of all numbers along 
// its path. Note: You can only move either down or right at any point in time.

// Input: grid = [[1,3,1],[1,5,1],[4,2,1]]
// Output: 7
// Explanation: Because the path 1 → 3 → 1 → 1 → 1 minimizes the sum.

// LOGIC:
// Start at the top-left cell (0,0) and need to reach the bottom-right cell (m-1,n-1).
// Can only move: Right -> (i, j+1) OR Down -> (i+1, j)
// We need to find the path with the minimum sum of all visited cells, including the starting and ending cells.

#include <iostream>
#include <vector>
using namespace std;

int minPathSum(vector<vector<int>>& grid) {
    int m = grid.size();
    int n = grid[0].size();

    // dp[j] = minimum cost from the cell above (old value)
    vector<int> dp(n, 0); // 1D DP array

    dp[0] = grid[0][0]; // we start at (0,0) so, the min cost to reach the starting cell is simply its own value

    // fill 1st row (only right movement possible)
    for(int j = 1; j < n; j++) {
        dp[j] = dp[j - 1] + grid[0][j]; // dp[j-1] = minimum cost from the left (already updated value)
    }

    // fill remaining rows
    for(int i = 1; i < m; i++) {
        dp[0] += grid[i][0]; //  update 1st column (for the first column, we can only move down)

        // update the remaining columns
        for(int j = 1; j < n; j++) {
            dp[j] = grid[i][j] + min(dp[j], dp[j - 1]); // recurrence relation
        }
    }
    return dp[n-1];
}

int main() {
    vector<vector<int>> grid = {{1, 3, 1}, {1, 5, 1}, {4, 2, 1}};

    cout << minPathSum(grid);

    return 0;
}

// TC: O(m * n)
// SC: O(n)