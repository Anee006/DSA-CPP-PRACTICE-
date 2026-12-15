// LeetCode 86
// #newnotes

// Given the head of a linked list and a value x, partition it such that all nodes less than x come before nodes greater 
// than or equal to x. You should preserve the original relative order of the nodes in each of the two partitions.

// Input: head = [1,4,3,2,5,2], x = 3
// Output: [1,2,2,4,3,5]

// LOGIC:
// Create two partitions:
// 1. One list containing nodes with values < x
// 2. Another list containing nodes with values >= x

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

Node* partition(Node* head, int x) {
    Node* smallDummy = new Node(0);
    Node* largeDummy = new Node(0);

    Node* small = smallDummy; // keeps track of the last node in the smaller list
    Node* large = largeDummy; // keeps track of the last node in the larger list

    while(head != NULL) {
        if(head->data < x) {
            small->next = head; // attach current node to the smaller list 
            small = small->next; // move the small pointer forward
        }

        else {
            large->next = head; // attach current node to the larger list 
            large = large->next; // move the large pointer forward
        }

        head = head->next; // move to the next node in the original list
    }

    large->next = NULL; // terminate the larger list

    // connect the smaller list to the larger list
    small->next = largeDummy->next; // (largeDummy->next) gives  the first actual node of the larger list

    return smallDummy->next; // return the first actual node of the smaller list, skipping the dummy node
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
    head->next = new Node(4);
    head->next->next = new Node(3);
    head->next->next->next = new Node(2);
    head->next->next->next->next = new Node(5);
    head->next->next->next->next->next = new Node(2);

    int x = 3;

    printList(head);

    Node* newHead = partition(head, x);
    printList(newHead);

    return 0;
}

// TC: O(n)
// SC: O(1)