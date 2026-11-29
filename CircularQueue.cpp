


#include <iostream>
using namespace std;

class CircularQueue {
private:
    static const int CAP = 5;
    int arr[CAP];
    int frontIdx;
    int rearIdx;
    int count;

public:
    CircularQueue() {
        frontIdx = 0;
        rearIdx = -1;
        count = 0;
    }

    bool empty() {
        return count == 0;
    }

    bool full() {
        return count == CAP;
    }

    int size() {
        return count;
    }

    void enqueue(int value) {
        if (full()) {
            cout << "Queue is full\n";
            return;
        }
        rearIdx = (rearIdx + 1) % CAP;
        arr[rearIdx] = value;
        count++;
    }

    void dequeue() {
        if (empty()) {
            cout << "Queue is empty\n";
            return;
        }
        frontIdx = (frontIdx + 1) % CAP;
        count--;
    }

    int front() {
        if (empty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        return arr[frontIdx];
    }

    int back() {
        if (empty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        return arr[rearIdx];
    }
};

int main() {
    CircularQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    cout << "Full? " << (q.full() ? "yes" : "no") << endl;
    cout << "Front: " << q.front() << ", Back: " << q.back() << endl;

    q.dequeue();
    q.dequeue();
    cout << "Size after 2 pops: " << q.size() << endl;


    q.enqueue(60);
    q.enqueue(70);

    cout << "Front: " << q.front() << ", Back: " << q.back() << endl;

    while (!q.empty()) {
        cout << q.front() << " ";
        q.dequeue();
    }
    cout << endl;

    cout << "Empty? " << (q.empty() ? "yes" : "no") << endl;

    return 0;
}


