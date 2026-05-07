// Using array and functions implement Queue data structure and its operations like insert, delete, and display.
#include <iostream>
using namespace std;

#define MAX 5

class MyQueue{
    private:
        int arr[MAX];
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
            if(count == MAX) {
                cout << "Queue is full !" << endl;
                return;
            }

            rear = (rear + 1) % MAX;
            arr[rear] = data;
            count++;
            cout << data << " enqueued successfully !" << endl;
        }

        void dequeue() {
            if(count == 0) {
                cout << "Queue is empty !" << endl;
                return;
            }
            front = (front + 1) % MAX;
            count--;
            cout << "Dequeued succesfully !" << endl;
        }

        void display() {
            if(count == 0) {
                cout << "Queue is empty!" << endl;
                return;
            }
            cout << "Queue elements: ";
            for(int i = 0; i < count; i++) {
                cout << arr[(front + i) % MAX] << " ";
            }
            cout << endl;
        }
};

int main() {
    MyQueue s;

    s.enqueue(23);
    s.enqueue(46);
    s.enqueue(56);

    s.display();

    s.dequeue();

    s.display();
    return 0;
}