#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
    
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class LinkedList {
public:
    Node* head;

    LinkedList() {
        head = nullptr;
    }

    void insertAtBeginning(int value) {
        Node* newnode = new Node(value);
        newnode->next = head;
        head = newnode;
    }

    void insertAtEnd(int value) {
        Node* newnode = new Node(value);
        if (!head) {
            head = newnode;
        } else {
            Node* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = newnode;
        }
    }

    void insertAfterThird(int value) {
        Node* temp = head;
        for (int i = 0; i < 2 && temp; i++) {
            temp = temp->next;
        }
        if (temp) {
            Node* newnode = new Node(value);
            newnode->next = temp->next;
            temp->next = newnode;
        }
    }

    void deleteFirst() {
        if (!head) return;
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    void deleteLast() {
        if (!head) return;
        if (!head->next) {
            delete head;
            head = nullptr;
            return;
        }
        Node* temp = head;
        while (temp->next->next) {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = nullptr;
    }

    void deleteThird() {
        if (!head || !head->next || !head->next->next) return;
        Node* temp = head->next;
        Node* delNode = temp->next;
        temp->next = delNode->next;
        delete delNode;
    }

    void display() {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList list;

    list.insertAtBeginning(10);
    list.insertAtBeginning(20);
    list.insertAtEnd(30);
    list.insertAtEnd(40);

    cout << "Linked List: ";
    list.display();

    list.deleteFirst();
    cout << "After deleting first node: ";
    list.display();

    list.deleteLast();
    cout << "After deleting last node: ";
    list.display();

    list.deleteThird();
    cout << "After deleting third node: ";
    list.display();

    list.insertAtBeginning(45);
    cout << "After inserting 45 at beginning: ";
    list.display();

    list.insertAfterThird(50);
    cout << "After inserting 50 after third node: ";
    list.display();

    return 0;
}
