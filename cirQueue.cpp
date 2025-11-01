#include<iostream>
using namespace std;
#define MAX 5

struct cirQueue {
    int arr[MAX];
    int front, rear;

public:
    cirQueue() {
        front = -1;
        rear = -1;
    }

    bool IsFull() {
        return (front == (rear + 1) % MAX);
    }

    bool IsEmpty() {
        return (front == -1);
    }

    void enqueue(int val) {
        if (IsFull()) {
            cout << "Queue is overflow" << endl;
            return;
        }
        if (IsEmpty()) {
            front = rear = 0;
        } else {
            rear = (rear + 1) % MAX;
        }
        arr[rear] = val;
    }

    void dequeue() {
        if (IsEmpty()) {
            cout << "Queue is underflow" << endl;
            return;
        }
        if (front == rear) { 
            front = rear = -1;
        } else {
            front = (front + 1) % MAX;
        }
    }

    void display() {
        if (IsEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % MAX;
        }
        cout << endl;
    }
};

int main() {
    cirQueue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.display();

    q.dequeue();
    q.display();

    q.enqueue(60);
    q.display();

    return 0;
}
