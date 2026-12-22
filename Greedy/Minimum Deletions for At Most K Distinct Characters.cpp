// LeetCode 3545

// You are given a string s consisting of lowercase English letters, and an integer k. Your task is to delete some (possibly none) of 
// the characters in the string so that the number of distinct characters in the resulting string is at most k.
// Return the minimum number of deletions required to achieve this.

/*
Input: s = "yyyzz", k = 1
Output: 2

Explanation:
s has two distinct characters ('y' and 'z') with frequencies of 3 and 2, respectively.
Since we can have at most k = 1 distinct character, remove all occurrences of any one character from the string.
Removing all 'z' results in at most k distinct characters. Thus, the answer is 2.
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    string s = "yyyzz";

    return 0;
}