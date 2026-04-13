#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void push_front(Node*& head, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << ""
                                 " -> ";
        current = current->next;
    }
    cout << "nullptr" << endl;
}

int main() {
    Node* head = nullptr;

    push_front(head, 10);
    push_front(head, 20);
    push_front(head, 30);

    printList(head);

    return 0;
}