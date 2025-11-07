#include <iostream>
using namespace std;

struct QueueNode {
    int data;
    QueueNode* next;
};

class Queue {
    QueueNode *front, *rear;
public:
    Queue() { front = rear = nullptr; }

    void enqueue(int x) {
        QueueNode* temp = new QueueNode();
        temp->data = x;
        temp->next = nullptr;
        if (rear == nullptr) {
            front = rear = temp;
        } else {
            rear->next = temp;
            rear = temp;
        }
    }

    int dequeue() {
        if (isEmpty()) return -1;
        int x = front->data;
        QueueNode* temp = front;
        front = front->next;
        if (front == nullptr) rear = nullptr;
        delete temp;
        return x;
    }

    bool isEmpty() {
        return front == nullptr;
    }

    int peek() {
        if (isEmpty()) return -1;
        return front->data;
    }

    void display() {
        QueueNode* curr = front;
        while (curr) {
            cout << curr->data << " ";
            curr = curr->next;
        }
        cout << endl;
    }
};

int main() {
    int data[] = {10, 20, 30, 40, 50};
    Queue q;
    for (int i = 0; i < 5; i++)
        q.enqueue(data[i]);

    cout << "Queue contents: ";
    q.display();
    q.dequeue();
    cout << "Queue after dequeue: ";
    q.display();
    cout << "Front element (peek): " << q.peek() << endl;
    return 0;
}
