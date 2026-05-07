#include <iostream>
using namespace std;

#define MAX_SIZE 5
class MyQueue {
    private:
        int arr[MAX_SIZE];
        int front;
        int rear;
        int count;

    public:
        MyQueue() {
            front = 0;
            rear = -1;
            count = 0;
        }

        void enqueue(int data) {
            if(count == MAX_SIZE) {
                cout << " Oveflow " << endl;
                return;
            }
            rear = (rear + 1) %  MAX_SIZE;
            arr[rear] = data;
            count++;
            cout << data << " enqueued successfully!" << endl;
        }

        void dequeue() {
            if(count == 0) {
                cout << "Underflow!" << endl;
                return;
            }
            cout << "Dequeued " << arr[front] << endl;
            front = (front + 1) % MAX_SIZE;
            count--;            
        }

        void display() {
            if(count == 0) {
                cout << "Queue is empty!" << endl;
                return;
            }
            cout << "Queue elements: ";
            for(int i = 0; i < count; i++) {
                cout << arr[(front + i) % MAX_SIZE] << " ";
            }
        }
};

int main() {
    MyQueue s;

    s.enqueue(10);
    s.enqueue(20);
    s.enqueue(30);

    s.display();

    s.dequeue();

    s.display();
    return 0;
}