// Create a circular queue using array of capacity 4 and perform the above operations

#include <iostream>
using namespace std;

#define SIZE 4

class CircularQueue {
    int arr[SIZE];
    int front, rear;

public:
    CircularQueue() {
        front = -1;
        rear = -1;
    }

    // Enqueue (Insert)
    void enqueue(int value) {
        // Overflow condition
        if ((rear + 1) % SIZE == front) {
            cout << "Queue Overflow\n";
            return;
        }

        // First element
        if (front == -1) {
            front = rear = 0;
        }
        else {
            rear = (rear + 1) % SIZE;
        }

        arr[rear] = value;
        cout << value << " inserted\n";
    }

    // Dequeue (Delete)
    void dequeue() {
        // Underflow condition
        if (front == -1) {
            cout << "Queue Underflow\n";
            return;
        }

        cout << arr[front] << " deleted\n";

        // Single element case
        if (front == rear) {
            front = rear = -1;
        }
        else {
            front = (front + 1) % SIZE;
        }
    }

    // Display queue
    void display() {
        if (front == -1) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Queue elements: ";
        int i = front;

        while (true) {
            cout << arr[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % SIZE;
        }
        cout << endl;
    }
};

int main() {
    CircularQueue q;

    // Given operations
    q.enqueue(10);
    q.enqueue(12);
    q.enqueue(13);
    q.enqueue(15);

    q.display();

    q.enqueue(18); // Overflow check

    q.dequeue();
    q.dequeue();

    q.display();

    q.enqueue(18);
    q.enqueue(19);

    q.display();

    return 0;
}