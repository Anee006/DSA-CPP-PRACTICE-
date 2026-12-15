// LeetCode 367

// Given a positive integer num, return true if num is a perfect square or false otherwise.
// You must not use any built-in library function, such as sqrt.

// Input: num = 16
// Output: true
// Explanation: We return true because 4 * 4 = 16 and 4 is an integer.

#include <iostream>
using namespace std;

bool isPerfectSquare(int num) {
    long long low = 1; // low represents the smallest possible square root
    long long high = num; // high represents the largest possible square root

    while(low <= high) {
        long long mid = low + (high - low)/2;
        long long square = mid * mid;

        if(square == num) return true; // perfect square found

        else if(square < num) low = mid + 1; // number is too small, search right half

        else high = mid - 1; // search left half
    }   
    return false;
}

int main() {
    int num = 16;
    
    isPerfectSquare(num) ? cout << "True" : cout << "False";

    return 0;
}

// TC: O(log n)
// SC: O(1)