#include <iostream>
using namespace std;

class Queue {
    static const int CAPACITY = 100;
    int a[CAPACITY], frontIndex = 0, rearIndex = -1;
public:
    bool isEmpty() const { return rearIndex < frontIndex; }
    void enqueue(int x) {
        if (rearIndex == CAPACITY - 1) { cout << "Queue full\n"; return; }
        a[++rearIndex] = x;
    }
    void dequeue() {
        if (isEmpty()) { cout << "Queue empty\n"; return; }
        cout << "Removed: " << a[frontIndex++] << '\n';
    }
    void display() const {
        if (isEmpty()) { cout << "Queue empty\n"; return; }
        for (int i = frontIndex; i <= rearIndex; ++i) cout << a[i] << ' ';
        cout << '\n';
    }
};

int main() {
    Queue q; q.enqueue(10); q.enqueue(20); q.enqueue(30);
    q.display(); q.dequeue(); q.display();
}
