// LeetCode 6
// #newnotes

/*
The string "PAYPALISHIRING" is written in a zigzag pattern on a given number of rows like this:
P   A   H   N
A P L S I I G
Y   I   R
And then read line by line: "PAHNAPLSIIGYIR".
Write the code that will take a string and make this conversion given a number of rows: string convert(string s, int numRows);
*/

// Input: s = "PAYPALISHIRING", numRows = 3
// Output: "PAHNAPLSIIGYIR"

#include <iostream>
#include <vector>
using namespace std;

string convert(string s, int numRows) {
    // if there is only one row, there is no zigzag movement
    if(numRows == 1 || numRows >= s.length()) return s; // edge cases

    vector<string> rows(numRows); // each string represents one row

    // we always start from the first row and initially move downwards
    int currRow = 0; // keeps track of which row we are currently in
    int direction = 1; // determines whether we move down or diagonally up

    for(char c : s) {
        rows[currRow] += c; // add the character to the current row

        if(currRow == 0) direction = 1; // if we reach the first row (row 0), start moving DOWN (direction = 1)

        else if(currRow == numRows - 1) direction = -1; // if we reach the last row, we must start moving UP (direction = -1)

        currRow += direction; // move to the next row
    }

    string result = "";

    for(string row : rows) result += row;

    return result;
}

int main() {
    string s = "PAYPALISHIRING";
    int numRows = 3;

    cout << convert(s, numRows);

    return 0;
}

// TC: O(n)
// SC: O(n)