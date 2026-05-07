#include <iostream>
using namespace std;

struct node{
    int data;
    node *prev;
    node *next;
};

node *head = NULL;

node *createNode(int x) {
    node *temp = new node;
    temp->data = x;
    temp->prev = NULL;
    temp->next = NULL;
}

void insertAtStart(int x) {
    node *temp = createNode(x);
    
}

int main() {
    head = createNode(5);

    cout << head->data << endl;
    return 0;
}