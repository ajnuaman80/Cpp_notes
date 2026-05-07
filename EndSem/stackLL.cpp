//Stack using linked list
#include <iostream>
using namespace std;

struct stack{
    int data;
    stack *next;
};

stack *top = NULL;

stack *createNode(int data) {
    stack *temp = new stack;
    temp->data = data;
    temp->next = NULL;

    return temp;
}

void push(int data) {
    if(top == NULL) {
        top = createNode(data);
        cout << data << " pushed successfully." << endl;
        return;
    }
     stack *temp = createNode(data);
     temp->next = top;
     top = temp;
     cout << data << " pushed successfully" << endl;
}

void pop() {
    if(top == NULL) {
        cout << "Underflow" << endl;
        return;
    }

    stack *temp = top;
    top = top->next;
    delete temp;
    cout << "Popped" << endl;
    if(top != NULL) {
    cout << "New top = " << top->data << endl;
    } else {
        cout << "Stack is empty now !" << endl;
    }
}

void display() {
    if(top == NULL) {
        cout << "Stack is empty !" << endl;
        return;
    }
    stack *temp = top;
    while(temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
}
int main() {
    push(20);
    cout << top->data << endl;
    push(30);
    cout << top->data << endl;
    push(40);
    cout << top->data << endl;
    
    display();
    return 0;
}