// LeetCode 2390
// #newnotes

// You are given a string s, which contains stars *. In one operation, you can:
// - Choose a star in s.
// - Remove the closest non-star character to its left, as well as remove the star itself.
// - Return the string after all stars have been removed.

/*
Input: s = "leet**cod*e"
Output: "lecoe"

Explanation: Performing the removals from left to right:
- The closest character to the 1st star is 't' in "leet**cod*e". s becomes "lee*cod*e".
- The closest character to the 2nd star is 'e' in "lee*cod*e". s becomes "lecod*e".
- The closest character to the 3rd star is 'd' in "lecod*e". s becomes "lecoe".
There are no more stars, so we return "lecoe".
*/

#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

string removeStars(string s) {
    // use a stack bcoz we need to remove the most recently added character whenever we encounter *
    stack<char> st; // stores characters of the string

    for(char c : s) {
        if(c == '*') st.pop(); // top element represents the closest non-star character to the left, so remove it

        else st.push(c); // if the current character is not *, push it into the stack
    }

    // convert the remaining stack characters into a string
    
    string ans = "";

    while(!st.empty()) {
        ans += st.top();
        st.pop();
    }

    reverse(ans.begin(), ans.end()); // stack gives elements in reverse order, hence reverse it to get the ans

    return ans;
}

int main() {
    string s = "leet**cod*e";

    string ans = removeStars(s);

    cout << ans;

    return 0;
}

// TC: O(n)
// SC: O(n)
