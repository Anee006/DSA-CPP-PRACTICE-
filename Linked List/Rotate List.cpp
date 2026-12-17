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

Node* rotateRight(Node* head, int k) {
    if(head == NULL || head->next == NULL || k == 0) return head;

    // find length and tail
    int n = 1;
    Node* tail = head;

    while(tail->next != NULL) {
        tail = tail->next;
        n++;
    }

    k = k %  n; // reduce unnecessary rotations

    tail->next = head; // make the list a circular list

    // find the new tail
    int steps = n - k;
    Node* newTail = head;

    for(int i = 1; i < steps; i++) newTail = newTail->next;

    // update head and break the circular list
    Node* newHead = newTail->next;
    newTail->next = NULL;

    return newHead;
}

void printList(Node* head) {
    Node* temp = head;

    while(temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    int k = 2;

    cout << "Before rotation: ";
    printList(head);

    Node* newHead = rotateRight(head, k);

    cout << "After rotation: ";
    printList(newHead);

    return 0;
}

// TC: O(n)
// SC: O(1)