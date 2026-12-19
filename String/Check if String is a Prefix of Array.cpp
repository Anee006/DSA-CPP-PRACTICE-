// LeetCode 1961
// #newnotes

// Given a string s and an array of strings words, determine whether s is a prefix string of words. A string s is a prefix string of words if s 
// can be made by concatenating the first k strings in words for some positive k no larger than words.length.
// Return true if s is a prefix string of words, or false otherwise.

// Input: s = "iloveleetcode", words = ["i","love","leetcode","apples"]
// Output: true
// Explanation: s can be made by concatenating "i", "love", and "leetcode" together.

#include <iostream>
#include <vector>
using namespace std;

bool isPrefixString(string s, vector<string>& words) {
    string temp = "";

    for(int i = 0; i < words.size(); i++) {
        temp += words[i]; // append each word

        if(temp == s) return true; // check whether the strings match

        // if temp is longer than s, it can't match
        if(temp.size() > s.size()) return false;
    }
    return false;
}

int main() {
    string s = "iloveleetcode";
    vector<string> words = {"i", "love", "leetcode", "apples"};

    isPrefixString(s, words) ? cout << "True" : cout << "False";

    return 0;
}

// TC: O(n + m) , where n = length of s, m = number of words
// SC: O(n)


