// LeetCode 2096
// Using DFS, Backtracking
// #newnotes

/*
You are given the root of a binary tree with n nodes. Each node is uniquely assigned a value from 1 to n. You are also given an integer startValue 
representing the value of the start node s, and a different integer destValue representing the value of the destination node t. Find the shortest 
path starting from node s and ending at node t. Generate step-by-step directions of such path as a string consisting of only the uppercase letters 
'L', 'R', and 'U'. Each letter indicates a specific direction:
- 'L' means to go from a node to its left child node.
- 'R' means to go from a node to its right child node.
- 'U' means to go from a node to its parent node.
Return the step-by-step directions of the shortest path from node s to node t.
*/

// Input: root = [5,1,2,3,null,6,4], startValue = 3, destValue = 6
// Output: "UURL"
// Explanation: The shortest path is: 3 → 1 → 5 → 2 → 6.

// LOGIC:
// 1. Find the path from the root to the starting node.
// 2. Find the path from the root to the destination node.
// 3. Find the common prefix of both paths.
// 4. Replace the remaining starting path with U (move up).
// 5. Append the remaining destination path (L and R).
// The result gives the directions from the starting node to the destination node.

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

// find path from root to a particular node
bool findPath(Node* root, int value, string& path) {
    if(root == NULL) return false;

    if(root->data == value) return true; // if we find the target node

    // explore the left subtree
    path.push_back('L'); // add L because we are moving from the current node to its left child
    if(findPath(root->left, value, path)) return true;
    path.pop_back(); // backtracking

    // explore the right subtree
    path.push_back('R');
    if(findPath(root->right, value, path)) return true;
    path.pop_back();

    return false;
}

string getDirections(Node* root, int startValue, int destValue) {
    string startPath = ""; // stores path from root to the starting node
    string destPath = ""; // stores path from root to the destination node

    findPath(root, startValue, startPath); // find the path from root to start
    findPath(root, destValue, destPath);  // find the path from root to destination

    // find common path (find the Longest Common Prefix of the two strings)
    int i = 0;

    while(i < startPath.size() && i < destPath.size() && startPath[i] == destPath[i]) 
        i++;

    // replace remaining startPath with 'U' (because startPath describes movement DOWN from the root to the starting node)
    // to travel back from the starting node to the common ancestor we need to reverse that movement by going UP
    string ans = "";

    for(int j = i; j < startPath.size(); j++) ans += 'U';

    ans += destPath.substr(i); // append the remaining destination path

    return ans;    
}

int main() {
    Node* root = new Node(5);
    root->left = new Node(1);
    root->right = new Node(2);
    root->left->left = new Node(3);
    root->right->left = new Node(6);
    root->right->right = new Node(4);

    int startValue = 3, destValue = 6;

    string ans = getDirections(root, startValue, destValue);

    cout << ans;

    return 0;
}

// TC: O(n)
// SC: O(h)