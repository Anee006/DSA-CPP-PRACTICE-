// LeetCode 61

// Given the head of a linked list, rotate the list to the right by k places.

/*
Input: head = [1,2,3,4,5], k = 2
Output: [4,5,1,2,3]

Explanation:
After rotate 1: 5 -> 1 -> 2 -> 3 -> 4
After rotate 2: 4 -> 5 -> 1 -> 2 -> 3
*/

#include <iostream>
using namespace std;

class  Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    int k = 2;

    return 0;
}

