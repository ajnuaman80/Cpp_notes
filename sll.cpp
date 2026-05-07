#include <iostream>
using namespace std;

struct node{
    int data;
    node *next;
};

node *head = NULL;

node *createNode(int x) {
    node *temp = new node;
    temp->data  = x;
    temp->next = NULL;
}

void insertAtStart(int x) {
    node *temp = createNode(x);
    temp->next = head;
    head = temp;
}

void insertAtEnd(int x) {
    node *temp = head; 
    while(temp->next != NULL) {
        temp = temp->next;
    }
    node *newNode = createNode(x);
    temp->next = newNode;
    newNode->next = NULL;
}

void insertAtMid(int x, int pos) {
    node *temp = head;
    node *prevN = head;
    int count = 1;

    if(pos == 1) {
            insertAtStart(x);
            return;
        }

    while(temp != NULL) {
        if(count == pos) {
            node *newnode = createNode(x);
            prevN->next = newnode;
            newnode->next = temp;
            break;
        }
        prevN = temp;
        temp = temp->next;
        count++;
    }
}

void deleteFirst() {
    if(head == NULL){
        return;
    }
    node *temp = head->next;
    delete head;
    head = temp;
}

void deleteEnd() {
    node *temp = head;
    node *prevN = head;

    if(head == NULL)
        return;

    if(head->next == NULL){
        delete head;
        head = NULL;
        return;
    }

    while(temp->next != NULL){
        prevN = temp;
        temp = temp->next;
    }
    prevN->next = NULL;
    delete temp;
    temp = prevN;
}

void deleteAtMid(int pos) {
    node *temp = head;

    if(head == NULL) {
        return;
    }

    if(pos == 1) {
        deleteFirst();
        return;
    }

    for(int i = 1; i < pos - 1; i++) {
        if(temp->next = NULL) {
            return;
        }
        temp = temp->next;
    }

    node *deletenode = temp->next;

    if(deletenode == NULL) {
        return;
    }
    temp->next = deletenode->next;
    delete deletenode;
    deletenode = temp->next;
    

}

int count(int x) {
    node *temp = head;
    int count = 0;

    while(temp != NULL){
        if(temp->data == x) {
            count++; 
        }
        temp = temp->next;
    }

    return count;

}

int main() {
    head = createNode(5);

    cout << head->data << endl;
    return 0;
}