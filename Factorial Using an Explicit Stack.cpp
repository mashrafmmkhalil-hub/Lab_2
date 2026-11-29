#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void push(Node*& top, int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = top;
    top = newNode;
}

int pop(Node*& top) {
    int val = top->data;
    Node* temp = top;
    top = top->next;
    delete temp;
    return val;
}

long long factorial(int n) {
    Node* top = nullptr;

    for (int i = n; i >= 2; i--) {
        push(top, i);
    }

    long long result = 1;
    while (top != nullptr) {
        result *= pop(top);
    }

    return result;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    if (n < 0) {
        cout << "Invalid input\n";
        return 0;
    }

    cout << "Factorial = " << factorial(n) << endl;
    return 0;
}
