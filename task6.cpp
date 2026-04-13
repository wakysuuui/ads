#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertAtPosition(Node*& head, int value, int position) {
    Node* newNode = new Node{value, nullptr};

    if (position == 0) {
        newNode->next = head;
        head = newNode;
        return;
    }

    Node* current = head;

    for (int i = 0; i < position - 1 && current != nullptr; i++) {
        current = current->next;
    }

    if (current == nullptr) {
        cout << "Позиция вне списка" << endl;
        delete newNode;
        return;
    }

    newNode->next = current->next;
    current->next = newNode;
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = nullptr;

    insertAtPosition(head, 10, 0);
    insertAtPosition(head, 20, 1);
    insertAtPosition(head, 30, 2);

    cout << "Список после добавления элементов:" << endl;
    printList(head);

    insertAtPosition(head, 15, 1);

    cout << "Список после вставки 15 на позицию 1:" << endl;
    printList(head);

    return 0;
}