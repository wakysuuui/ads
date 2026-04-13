#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void pushBack(Node*& head, int value) {
    Node* newNode = new Node{value, nullptr};
    if (!head) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next) temp = temp->next;
    temp->next = newNode;
}

Node* sortedInsert(Node* sorted, Node* newNode) {
    if (!sorted || newNode->data <= sorted->data) {
        newNode->next = sorted;
        return newNode;
    }
    Node* current = sorted;
    while (current->next && current->next->data < newNode->data)
        current = current->next;
    newNode->next = current->next;
    current->next = newNode;
    return sorted;
}

void insertionSort(Node*& head) {
    Node* sorted = nullptr;
    Node* current = head;
    while (current) {
        Node* next = current->next;
        current->next = nullptr;
        sorted = sortedInsert(sorted, current);
        current = next;
    }
    head = sorted;
}

void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;
    pushBack(head, 4);
    pushBack(head, 2);
    pushBack(head, 5);
    pushBack(head, 1);
    pushBack(head, 3);

    insertionSort(head);
    printList(head);

    return 0;
}