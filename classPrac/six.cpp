#include <iostream>
using namespace std;

struct node{
    int data;
    node *next;
    node *prev;
};

node *head = NULL;

node *createNode(int data) {
    node *temp = new node;
    temp->data = data;
    temp->next = NULL;
    temp->prev = NULL;

    return temp;
}

void insertEnd(int data) {
    if( head == NULL) {
        head = createNode(data);
        return;
    }

    node *temp = head;

    while(temp->next != NULL) {
        temp = temp->next;
    }

    node *newNode = createNode(data);
    newNode->prev = temp;
    temp->next = newNode;
}

void insertStart(int data) {
    if( head == NULL) {
        head = createNode(data);
        return;
    }

    node *temp = createNode(data);
    temp->next = head;
    head->prev = temp;
    head = temp;
}

void insertPos(int data, int pos) {
    node *temp = head;
    int currPos = 1;

    if(pos == 1) {
        insertStart(data);
        return;
    }

    while(currPos != pos - 1) {
        temp = temp->next;
        currPos++;
    }

    node *newNode = createNode(data);
    newNode->next = temp->next;
    newNode->prev = temp;
    temp->next = newNode;

    cout << "Insertion of newNode done at pos " << pos << endl; 
}

void deleteStart() {
    if(head == NULL) {
        return;
    }

    if(head->next = NULL) {
        delete head;
        return;
    }

    node *temp = head;
    head = head->next;
    delete temp;

    cout << "Deletion completed" << endl;
}

void deleteEnd() {
    node *temp = head;

    while(temp->next != NULL) {
        temp = temp->next;
    }

    delete temp;

    cout << "Deletion complete" << endl;
}

int main() {
    
    return 0;
}