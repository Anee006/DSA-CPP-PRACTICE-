// LeetCode 3561

// You are given a string s consisting of lowercase English letters.
// You must repeatedly perform the following operation while the string s has at least two consecutive characters:
// 1. Remove the leftmost pair of adjacent characters in the string that are consecutive in the alphabet, in either order (e.g., 'a','b' or 'b','a').
// 2. Shift the remaining characters to the left to fill the gap.
// Return the resulting string after no more operations can be performed.

/*
Input: s = "zadb"
Output: "db"

Explanation:
Remove "za" from the string, as 'z' and 'a' are consecutive, leaving "db" as the remaining string.
No further operations are possible. Thus, the resulting string after all possible removals is "db".
*/

#include <iostream>
using namespace std;

string resultingString(string s) {
    string res = ""; // works like a stack

    for(char c : s) {
        if(!res.empty()) {
            char top = res.back(); // compare every character with the top character of the stack

            // check if characters are consecutive (difference is either 1 or 25)
            if(abs(top - c) == 1 || abs(top - c) == 25) {
                res.pop_back(); // if consecutive, remove top character and skip current character
                continue;
            }
        }
        res.push_back(c); // push the current character onto the stack
    }
    return res;
}

