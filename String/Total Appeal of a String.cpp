// LeetCode 2262
// #newnotes

// The appeal of a string is the number of distinct characters found in the string. For example, the appeal of "abbca" is 3 because it has 3 
// distinct characters: 'a', 'b', and 'c'. Given a string s, return the total appeal of all of its substrings.

/*
Input: s = "abbca"
Output: 28

Explanation: The following are the substrings of "abbca":
- Substrings of length 1: "a", "b", "b", "c", "a" have an appeal of 1, 1, 1, 1, and 1 respectively. The sum is 5.
- Substrings of length 2: "ab", "bb", "bc", "ca" have an appeal of 2, 1, 2, and 2 respectively. The sum is 7.
- Substrings of length 3: "abb", "bbc", "bca" have an appeal of 2, 2, and 3 respectively. The sum is 7.
- Substrings of length 4: "abbc", "bbca" have an appeal of 3 and 3 respectively. The sum is 6.
- Substrings of length 5: "abbca" has an appeal of 3. The sum is 3.
The total sum is 5 + 7 + 7 + 6 + 3 = 28.
*/

// LOGIC:
// Instead of calculating the appeal of every substring, calculate how much each character contributes to the total.
// A character contributes 1 to the appeal of a substring if it appears at least once in that substring.

#include <iostream>
#include <vector>
using namespace std;

long long appealSum(string s) {
    int n = s.length();
    vector<int> last(26, -1); // stores the last occurrence of each character

    long long total = 0;

    for(int i = 0; i < n; i++) {
        int c = s[i] - 'a'; // // find the index of the current character

        long long contri = (long long)(i - last[c]) * (n - i); // calculate contribution of this character

        total += contri; // add contribution to ans

        last[c] = i; // update last occurrence
    }
    return total;
}

int main() {
    string s = "abbca";

    long long ans = appealSum(s);

    cout << ans;

    return 0;
}
 
//  TC: O(n)
// SC: O(1)