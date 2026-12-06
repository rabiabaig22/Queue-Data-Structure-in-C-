#include <iostream>
using namespace std;

class CircularQueue {
    static const int N = 5;
    int a[N], frontIndex = -1, rearIndex = -1;
public:
    bool isEmpty() const { return frontIndex == -1; }
    bool isFull() const { return (rearIndex + 1) % N == frontIndex; }
    void enqueue(int x) {
        if (isFull()) { cout << "Queue full\n"; return; }
        if (isEmpty()) frontIndex = 0;
        rearIndex = (rearIndex + 1) % N; a[rearIndex] = x;
    }
    void dequeue() {
        if (isEmpty()) { cout << "Queue empty\n"; return; }
        cout << "Removed: " << a[frontIndex] << '\n';
        if (frontIndex == rearIndex) frontIndex = rearIndex = -1;
        else frontIndex = (frontIndex + 1) % N;
    }
    void display() const {
        if (isEmpty()) { cout << "Empty\n"; return; }
        int i = frontIndex;
        while (true) {
            cout << a[i] << ' ';
            if (i == rearIndex) break;
            i = (i + 1) % N;
        }
        cout << '\n';
    }
};

int main() {
    CircularQueue q;
    q.enqueue(10); q.enqueue(20); q.enqueue(30); q.display();
    q.dequeue(); q.enqueue(40); q.display();
}
