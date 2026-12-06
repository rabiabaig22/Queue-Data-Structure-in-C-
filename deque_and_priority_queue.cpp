#include <iostream>
#include <deque>
#include <queue>
using namespace std;

int main() {
    deque<int> dq;
    dq.push_front(20);
    dq.push_front(10);
    dq.push_back(30);
    cout << "Deque: ";
    for (int x : dq) cout << x << ' ';
    cout << "\nFront removed: " << dq.front() << '\n';
    dq.pop_front();

    // C++ priority_queue is a max-heap by default.
    priority_queue<int> pq;
    pq.push(30); pq.push(10); pq.push(50);
    cout << "Priority queue (largest first): ";
    while (!pq.empty()) { cout << pq.top() << ' '; pq.pop(); }
    cout << '\n';
}
