#include <iostream>
using namespace std;

struct node {
    int data;
    node *next;

    node(int val) {
        data = val;
        next = nullptr;
    }
};

class MyQueue{
    private:
        node *front;
        node *rear;
    
    public:
        MyQueue() {
            front = rear = nullptr;
        }

        void enqueue(int data) {
            node *temp = new node(data);

            if(rear == nullptr) {
                front = rear = temp;
                cout << "Enqueued " << data << endl;
                return;
            }

            rear->next = temp;
            rear = temp;
            cout << "Enqueued " << data << endl;
        }

        void dequeue() {
            if(front == nullptr) {
                cout << "Queue Underflow!" << endl;
                return;
            }

            node *temp = front;
            front = front->next;

            if(front == nullptr) {
                rear = nullptr;
            }

            cout << "Dequeued" << endl;
            delete temp;
        }

        void display() {
            if(front == nullptr) {
                cout << "Queue is empty!" << endl;
                return;
            }

            node *temp = front;

            cout << "Queue elements: ";
            while(temp != nullptr) {
                cout << temp->data << " ";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        }
};

int main() {
    MyQueue s;

    s.enqueue(10);
    s.enqueue(12);
    s.enqueue(14);

    s.display();
    
    s.dequeue();
    s.display();
    return 0;
}