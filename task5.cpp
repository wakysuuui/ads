#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void push_back(Node*& head, int value) {
    Node* newNode = new Node{value, nullptr};

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* current = head;
    while (current->next != nullptr) {
        current = current->next;
    }

    current->next = newNode;
}

Node* findElement(Node* head, int value) {
    Node* current = head;

    while (current != nullptr) {
        if (current->data == value) {
            return current;
        }
        current = current->next;
    }

    return nullptr;
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;

    push_back(head, 10);
    push_back(head, 20);
    push_back(head, 30);
    push_back(head, 40);

    printList(head);

    int value = 30;
    Node* result = findElement(head, value);

    if (result != nullptr) {
        cout << "Элемент найден: " << result->data << endl;
    } else {
        cout << "Элемент не найден" << endl;
    }

    return 0;
}