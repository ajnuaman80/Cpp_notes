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

class Circularq {
    private:
        node *front;
        node *rear;

    public:
        Circularq(){
            front = rear = nullptr;
        }

        void enqueue(int data) {
            node *temp = new node(data);
            if(rear == nullptr) {
                rear = front = temp;
                rear->next = front;
                cout << "Enqueued" << endl;
                return;
            }

            temp->next = front;
            rear->next = temp;
            rear = temp;
            cout << "Enqueued" <<endl;
        }

        void dequeue() {
            if(front == nullptr) {
                cout << "Queue is empty! Under flow !" << endl;
                return;
            }
            node *temp = front;

            if(front == rear){
                front = rear = nullptr;
            } else {
                front = front->next;
                rear->next = front;
            }

            delete temp;
            cout << "dequeued" << endl;
        }

        void display() {
            if(front == nullptr) {
                cout << "Queue is empty" << endl;
                return;
            }

            node *temp = front;
            do {
                cout << temp->data << " ";
                temp = temp->next;
            } while(temp != front);
        }
};
int main() {
    Circularq s;

    s.enqueue(10);
    s.enqueue(20);
    s.display();
    return 0;
}