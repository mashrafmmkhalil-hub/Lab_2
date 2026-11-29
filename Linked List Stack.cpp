

//Linked List Stack
//Implement the same operations using Nodes.
//
//Requirements:
//
//Push at head.
//Pop from head.
//Implement destructor.
//Implement clear.
//Prevent unsafe shallow copying.


#include <iostream>
using namespace std;

class LinkedListStack {
private:
    struct Node {
        int data;
        Node* next;
    };

    Node* top;

    void copyStack(const LinkedListStack& other) {
        top = nullptr;
        if (other.top == nullptr) return;

        top = new Node{other.top->data, nullptr};
        Node* currentNew = top;
        Node* currentOld = other.top->next;

        while (currentOld != nullptr) {
            currentNew->next = new Node{currentOld->data, nullptr};
            currentNew = currentNew->next;
            currentOld = currentOld->next;
        }
    }

public:
    LinkedListStack() {
        top = nullptr;
    }

    LinkedListStack(const LinkedListStack& other) {
        copyStack(other);
    }

    LinkedListStack& operator=(const LinkedListStack& other) {
        if (this != &other) {
            clear();
            copyStack(other);
        }
        return *this;
    }

    bool isEmpty() {
        return top == nullptr;
    }

    void push(int value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = top;
        top = newNode;
    }

    int pop() {
        if (isEmpty()) {
            cout << "Stack is empty\n";
            return -1;
        }
        Node* temp = top;
        int val = temp->data;
        top = top->next;
        delete temp;
        return val;
    }

    void clear() {
        while (top != nullptr) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }

    ~LinkedListStack() {
        clear();
    }
};

int main() {
    LinkedListStack s1;
    s1.push(10);
    s1.push(20);
    s1.push(30);

    LinkedListStack s2(s1);
    cout << "s2 pop: " << s2.pop() << endl;

    LinkedListStack s3;
    s3.push(99);
    s3 = s1;
    cout << "s3 pop: " << s3.pop() << endl;

    s1.clear();
    cout << "s1 empty: " << (s1.isEmpty() ? "yes" : "no") << endl;

    cout << "s2 pop: " << s2.pop() << endl;
    cout << "s3 pop: " << s3.pop() << endl;

    return 0;
}

