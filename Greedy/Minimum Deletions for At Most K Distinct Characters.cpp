// LeetCode 3545
// #newnotes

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

// LOGIC:
// Main idea is to count how many times each char appears and remove the chars that appear least frequently until only k distinct char remain.
// Use greedy approach --> remove least frequent characters first

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int minDeletion(string s, int k) {
    vector<int> freq(26, 0); // count freq of each character

    for(char ch: s) freq[ch - 'a']++;

    vector<int> count; // store frequencies of characters that appear

    for(int i = 0; i < 26; i++) {
        if(freq[i] > 0) count.push_back(freq[i]);
    }

    sort(count.begin(), count.end()); // sort frequencies in ascending order (as we need min deletions)

    // calculate how many distinct characters to remove
    int distinct = count.size();
    int deletions = 0;

    while(distinct > k) {
        deletions += count[0]; // remove the least frequent characters
        count.erase(count.begin());
        distinct--;
    }

    return deletions;
}

int main() {
    string s = "yyyzz";
    int k = 1;

    cout << minDeletion(s, k);

    return 0;
}

// TC: O(n + d*log d) where, n = length of the string , d = number of distinct characters
// SC:  O(d)


