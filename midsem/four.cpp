// doubly linked list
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
    temp->prev = NULL;
    temp->next = NULL;
    return temp;
}

void display() {
    node *temp = head;
    while(temp != NULL) {
        cout << temp->data << " ";

        temp = temp->next;
    }
}

void insertStart(int data) {
    node *temp = createNode(data);
    temp->next = head;
    head->prev = temp;
    temp->prev = NULL;
    head = temp;
}

void insertEnd(int data) {
    node *temp = head;
    node *newNode = createNode(data);

    if(head == NULL) {
        head = newNode;
        return;
    }

    while(temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
    newNode->next = NULL;
}

void insertPos(int data, int pos) {
    node *temp = head;
    node *newNode = createNode(data);
    int count = 1;

    if(pos == 1) {
        insertStart(data);
        return;
    }

    while(count < pos - 1) {
        temp = temp->next;
        count++;
    }

    newNode->next = temp->next;
    temp->next->prev = newNode;
    newNode->prev = temp;
    temp->next = newNode;
}

void deleteStart() {
    node *temp = head;
    if(head->next != NULL) {
        head = head->next;
    }

    delete temp;
}

int main() {
    head = createNode(99);
    insertEnd(88);
    insertEnd(77);
    insertEnd(66);
    insertEnd(55);

    display();
    return 0;
}