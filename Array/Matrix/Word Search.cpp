// LeetCode 79
// Using DFS + Backtracking
// #newnotes

// Given an m x n grid of characters board and a string word, return true if word exists in the grid. The word can be constructed 
// from letters of sequentially adjacent cells, where adjacent cells are horizontally or vertically neighboring. 
 
// Input: board = [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]], word = "ABCCED"
// Output: true

// LOGIC:
// Use DFS to explore possible paths and backtracking to undo a choice when a path doesn't work.
// You can move in four directions: Up, Down, Left, Right

// Important rules:
// - You can only move horizontally or vertically.
// - You cannot move diagonally.
// - You cannot use the same cell more than once in a single path.
// - The characters must match the word in order.

#include <iostream>
#include <vector>
using namespace std;

// i --> current row index, j --> current col index, idx --> index of the character we are currently trying to match

bool dfs(vector<vector<char>>& board, string& word, int i, int j, int idx) {
    if(idx == word.length()) return true; // all chars of the word are matched

    int m = board.size(); // no. of rows
    int n = board[0].size(); // no. of cols

    // check boundaries
    if(i < 0 || j < 0 || i >= m || j >= n || board[i][j] != word[idx]) return false;

    char temp = board[i][j]; // save original character of a cell in temp
    board[i][j] = '#'; // temporarily mark the current cell as visited so that we don't reuse it

    // explore all boundaries
    bool found = dfs(board, word, i + 1, j, idx + 1) || // down
                dfs(board, word, i - 1, j, idx + 1) || // up
                dfs(board, word, i, j + 1, idx + 1) || // right
                dfs(board, word, i, j - 1, idx + 1); // left

    board[i][j] = temp; // backtrack (we previously changed: board[i][j] = '#'. Now we restore its original value)

    return found; // if atleast one of the four directions successfully matches the remaining characters, found is true
}

// try starting the DFS from every cell in the board --> find possible starting positions
bool exist(vector<vector<char>>& board, string word) {
    int m = board.size();
    int n = board[0].size();

    // start dfs from every cell
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(dfs(board, word, i, j, 0)) return true;
        }
    }
    return false;
}

int main(){
    vector<vector<char>> board = {{'A', 'B', 'C', 'E'}, {'S', 'F', 'C', 'S'}, {'A', 'D', 'E', 'E'}};
    string word = "ABCCED";

    exist(board, word) ? cout << "True" : cout << "False";

    return 0;
}

// Let: m = number of rows , n = number of columns , L = length of the word
// TC: O(m × n × 3^L)
// SC: O(L)