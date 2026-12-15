// LeetCode 371
// #newnotes

// Given two integers a and b, return the sum of the two integers without using the operators + and -.

// Input: a = 1, b = 2
// Output: 3

#include <iostream>
using namespace std;

int getSum(int a, int b) {
    while(b != 0) {
        int carry = (a & b) << 1; // AND identifies where a carry is generated (where both bits are 1)
        // use left shift to move carry to the next position (one position to the left)

        a = a ^ b; // XOR gives sum without considering carry
        b = carry; // add the previously generated carry to the partial sum
    }
    return a;
}

int main() {
    int a = 1, b = 2;
    cout << getSum(a, b);

    return 0;
}

// TC: O(1)
// SC: O(1)