#include <iostream>
using namespace std;

#define MAX 5

class CircularQ{
    private:
        int arr[MAX];
        int rear;
        int front;

    public:
        CircularQ() {
            rear = -1;
            front = -1;
        }

        bool isFull() {
            if(front == 0 && rear == MAX - 1) {
                return true;
            }
            if(front == rear + 1) {
                return true;
            }

            return false;
        }

        bool isEmpty() {
            return front == -1;
        }

        void enqueue(int data) {
            if(isFull()) {
                cout << "Queue is full!" << endl;
            } else {
                if(front == -1) front = 0;

                rear = (rear + 1) % MAX;
                arr[rear] = data;
                cout << "Enqueued: " << data << endl;
            }
        }

        void dequeue() {
            if(isEmpty()) {
                cout << "Queue is Empty!" << endl;
                return;
            } 
            int element = arr[front];
            if(front == rear) {
                front = rear = -1;
            } else {
                front = (front + 1) % MAX;
                cout << element << " Dequeued successfully!" << endl;
                }
            
        }

        void display() {
            if(isEmpty()) {
                cout << "Queue is Empty!" << endl;
                return;
            }

            cout << "Queue Elements: ";
            for(int i = front; i<= rear; i = (i + 1) % MAX) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
};
int main() {
    CircularQ s;

    s.enqueue(10);
    s.enqueue(20);
    s.enqueue(30);
    s.enqueue(40);

    s.display();

    s.dequeue();

    s.display();
    return 0;
}