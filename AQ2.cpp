#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insert(Node*& head, int value) {
    Node* newNode = new Node{value, nullptr};
    
    if (head == nullptr) {
        head = newNode;
        return;
    }
    
    Node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;
    
    temp->next = newNode;
}

int countOccurrences(Node* head, int key) {
    int count = 0;
    Node* temp = head;
    
    while (temp != nullptr) {
        if (temp->data == key)
            count++;
        temp = temp->next;
    }
    
    return count;
}

void deleteOccurrences(Node*& head, int key) {
    while (head != nullptr && head->data == key) {
        Node* toDelete = head;
        head = head->next;
        delete toDelete;
    }
    
    Node* temp = head;
    
    while (temp != nullptr && temp->next != nullptr) {
        if (temp->next->data == key) {
            Node* toDelete = temp->next;
            temp->next = temp->next->next;
            delete toDelete;
        } else {
            temp = temp->next;
        }
    }
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = nullptr;

    insert(head, 1);
    insert(head, 2);
    insert(head, 3);
    insert(head, 2);
    insert(head, 4);
    insert(head, 2);
    insert(head, 5);

    cout << "Original List: ";
    printList(head);

    int key;
    cout << "Enter key to count and delete: ";
    cin >> key;

    int count = countOccurrences(head, key);
    cout << "Number of occurrences of " << key << ": " << count << endl;

    deleteOccurrences(head, key);

    cout << "List after deleting all occurrences of " << key << ": ";
    printList(head);

    return 0;
}
