//Create a queue and perform following operations
//Enqueue operation: 10, 12, 13, 15, 18, 19

#include <iostream>
using namespace std;

struct node {
    int data;
    node *next;
};

node *head = NULL;
node *tail = NULL;

node *createNode(int data) {
    node *temp = new node;
    temp->data = data;
    temp->next = NULL;
    return temp;
}

// Display
void display() {
    if (head == NULL) {
        cout << "Queue is empty\n\n";
        return;
    }

    node *temp = head;
    cout << "Queue: ";
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n\n";
}

// Enqueue
void enqueue(int data) {
    node *temp = createNode(data);

    if (head == NULL) { // empty queue
        head = tail = temp;
    } else {
        tail->next = temp;
        tail = temp;
    }

    cout << "Enqueued: " << data << endl;
    display();
}

// Dequeue
void dequeue() {
    if (head == NULL) { // underflow
        cout << "Underflow! Queue is empty\n";
        return;
    }

    node *temp = head;
    cout << "Dequeued: " << temp->data << endl;

    head = head->next;

    if (head == NULL) // if queue becomes empty
        tail = NULL;

    delete temp;
    display();
}


int main() {
    // Enqueue as per question
    enqueue(10);
    enqueue(12);
    enqueue(13);
    enqueue(15);
    enqueue(18);
    enqueue(19);

    // 5 Dequeue operations
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue();

    return 0;
}