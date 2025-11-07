#include <iostream>
using namespace std;

struct StackNode {
    int data;
    StackNode* next;
};

class Stack {
    StackNode* top;
public:
    Stack() { top = nullptr; }

    void push(int x) {
        StackNode* temp = new StackNode();
        temp->data = x;
        temp->next = top;
        top = temp;
    }

    int pop() {
        if (top==nullptr) return -1;
        int x = top->data;
        StackNode* temp = top;
        top = top->next;
        delete temp;
        return x;
    }

    bool isEmpty() {
        if(top == nullptr)
           { cout<<"stack is empty\n";
            return true;}
        else
        { cout<< "Stack is not empty\n";
            return  false;}
    }

    void display() {
        StackNode* curr = top;
        while (curr) {
            cout << curr->data << " ";
            curr = curr->next;
        }
        cout << endl;
    }
};

int main() {
    int data[] = {10, 20, 30, 40, 50};
    Stack s;
    for (int i = 0; i < 5; i++)
        s.push(data[i]);

    cout << "Stack contents: ";
    s.display();
    // s.pop();
    s.isEmpty();
    cout << "Stack after pop: ";
    s.display();
    return 0;
}
