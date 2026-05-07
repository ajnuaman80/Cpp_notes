#include <iostream>
using namespace std;
//Stack
struct node{
    int data;
    node *next;
};

node *top = NULL;

void push(int data) {
    node *temp = new node;
    temp->data = data;
    temp->next = top;
    top = temp;

    cout << "Pushed " << temp->data << endl;
}

void pop() {
    if(top == NULL) {
        cout << "Underflow" << endl;
        return;
    }

    node *temp = top;
    cout << temp->data << " Popped" << endl;
    top = top->next;
    delete temp;
}

void display() {
    node *temp = top;
    while(temp != NULL) {
        cout << temp-> data << " -> ";
        temp = temp->next;
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    push(40);
    cout << "--------------------------" << endl;
    cout << "Data of top: " << top->data << endl;
    
    pop();

    cout << "Data of top: " << top->data << endl;

    display();





    
    return 0;
}