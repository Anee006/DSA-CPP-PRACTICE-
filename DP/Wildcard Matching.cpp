// LeetCode 44
// #newnotes

// Given an input string (s) and a pattern (p), implement wildcard pattern matching with support for '?' and '*' where:
// '?' Matches any single character.
// '*' Matches any sequence of characters (including the empty sequence).

// Input: s = "aa", p = "*"
// Output: true
// Explanation: '*' matches any sequence.

#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool isMatch(string s, string p) {
    int n = s.length();
    int m = p.length();

    // dp[i][j] = whether first i characters of s match first j characters of p
    vector<vector<bool>> dp(n+1, vector<bool>(m+1, false));

    dp[0][0] = true; // empty string matches an empty pattern

    // initialize first row (empty string can only match patterns containing '*')
    for(int j = 1; j <= m; j++) {
        if(p[j - 1] == '*') dp[0][j] = dp[0][j - 1];
    }

    // fill DP table
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            
            // Case 1: Characters match or pattern has '?'
            if(s[i - 1] == p[j - 1] || p[j - 1] == '?') {
                dp[i][j] = dp[i - 1][j - 1];
            }

            // Case 2: Pattern has '*'
            else if(p[j - 1] == '*') {
                dp[i][j] = dp[i][j - 1] || dp[i - 1][j];
            }

            // Case 3: Characters do not match
            else dp[i][j] = false;
        }
    }
    return dp[n][m];
}

int main() {
    string s = "aa";
    string p = "*";

    isMatch(s, p) ? cout << "True" : cout << "False";

    return 0;
}

// TC: O(n * m) , where n = length of input string , m = length of pattern
// SC: O(n * m)