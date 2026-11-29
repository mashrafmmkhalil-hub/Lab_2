



#include <iostream>
using namespace std;

class LinkedListQueue {
private:
    struct Node {
        int data;
        Node* next;
    };

    Node* frontPtr;
    Node* rearPtr;

    void copyQueue(const LinkedListQueue& other) {
        frontPtr = nullptr;
        rearPtr = nullptr;

        Node* curr = other.frontPtr;
        while (curr != nullptr) {
            enqueue(curr->data);
            curr = curr->next;
        }
    }

public:
    LinkedListQueue() {
        frontPtr = nullptr;
        rearPtr = nullptr;
    }

    LinkedListQueue(const LinkedListQueue& other) {
        copyQueue(other);
    }

    LinkedListQueue& operator=(const LinkedListQueue& other) {
        if (this != &other) {
            clear();
            copyQueue(other);
        }
        return *this;
    }

    bool empty() {
        return frontPtr == nullptr;
    }

    void enqueue(int value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = nullptr;

        if (empty()) {
            frontPtr = newNode;
            rearPtr = newNode;
        } else {
            rearPtr->next = newNode;
            rearPtr = newNode;
        }
    }

    void dequeue() {
        if (empty()) {
            cout << "Queue is empty\n";
            return;
        }

        Node* temp = frontPtr;
        frontPtr = frontPtr->next;
        delete temp;

        if (frontPtr == nullptr) {
            rearPtr = nullptr;
        }
    }

    int front() {
        if (empty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        return frontPtr->data;
    }

    int back() {
        if (empty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        return rearPtr->data;
    }

    void clear() {
        while (!empty()) {
            dequeue();
        }
    }

    ~LinkedListQueue() {
        clear();
    }
};

int main() {
    LinkedListQueue q1;
    q1.enqueue(10);
    q1.enqueue(20);
    q1.enqueue(30);

    LinkedListQueue q2(q1);
    cout << "q2 front: " << q2.front() << ", back: " << q2.back() << endl;

    q1.dequeue();
    q1.dequeue();
    q1.dequeue();
    cout << "q1 empty after removing all: " << (q1.empty() ? "yes" : "no") << endl;

    q1.enqueue(40);
    cout << "q1 front after re-enqueue: " << q1.front() << ", back: " << q1.back() << endl;

    LinkedListQueue q3;
    q3 = q2;
    q2.clear();
    cout << "q3 front after q2 clear: " << q3.front() << endl;

    return 0;
}
