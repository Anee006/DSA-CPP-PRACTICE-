// LeetCode 73

// Given an m x n integer matrix matrix, if an element is 0, set its entire row and column to 0's. You must do it in place.

// Input: matrix = [[1,1,1],[1,0,1],[1,1,1]]
// Output: [[1,0,1],[0,0,0],[1,0,1]]

#include <iostream>
#include <vector>
using namespace std;

void setZeroes(vector<vector<int>>& matrix) {
    int m = matrix.size(); // no. of rows
    int n = matrix[0].size(); // no. of cols

    // set the first row and first column as markers instead of creating separate arrays
    bool firstRow = false; // indicates whether the first row originally contained a zero
    bool firstCol = false; // indicates whether the first col originally contained a zero

    // i --> traverses row, j --> traverses col

    // check if first row contains any zero
    for(int j = 0; j < n; j++) {
        if(matrix[0][j] == 0) {
            firstRow = true; // remembers that the first row needs to become zero
            break;
        }
    }

    // check if first column contains any zero
    for(int i = 0; i < m; i++) {
        if(matrix[i][0] == 0) {
            firstCol = true;
            break;
        }
    }

    // mark rows and cols that need to be 0
    for(int i = 1; i < m; i++) {
        for(int j = 1; j < n; j++) {
            if(matrix[i][j] == 0) {
                matrix[i][0] = 0; // marks the 1st element of the current row as zero --> this row needs to become zero
                matrix[0][j] = 0; // marks the 1st element of the current col as zero --> this col needs to become zero
            }
        }
    }

    // set marked rows to 0
    for(int i = 1; i < m; i++) {
        if(matrix[i][0] == 0) { // check the first element of the current row --> if zero, entire row becomes 0
            for(int j = 1; j < n; j++) {
                matrix[i][j] = 0;
            }
        }
    }

    // set marked cols to 0
    for(int j = 1; j < n; j++) {
        if(matrix[0][j] == 0) { // check the first element of the current col --> if zero, entire col becomes 0
            for(int i = 1; i < m; i++) {
                matrix[i][j] = 0;
            }
        }
    }

    // handle first row
    // firstRow tells whether the first row originally contained a zero. If it did, make the entire first row zero
    if(firstRow) {
        for(int j = 0; j < n; j++) matrix[0][j] = 0;
    }

    // handle first column
    // firstCol tells whether the first col originally contained a zero. If it did, make the entire first col zero
    if(firstCol) {
        for(int i = 0; i < m; i++) matrix[i][0] = 0;
    }
}

int main() {
    vector<vector<int>> matrix = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};

    setZeroes(matrix);

    for(int i = 0; i < matrix.size(); i++) {
        for(int j = 0; j < matrix[i].size(); j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

// TC: O(m * n)
// SC: O(1)