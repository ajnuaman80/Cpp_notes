#include <iostream>
using namespace std;

#define MAX_SIZE 10

class MyStack {
    private:
        int top;
        int arr[MAX_SIZE];

    public:
        MyStack() {
            top = -1;
        }

        void push(int data) {
            if(top > MAX_SIZE - 1) {
                cout << "Overflow" << endl;
                return;
            }
            arr[++top] = data;
            cout << data << " pushed successfully!" << endl;
        }

        void pop() {
            if(top < 0) {
                cout <<"Underflow" << endl;
                return;
            }
            cout << "Popped: " << arr[top--] << endl;
        }

        void peek() {
            if(top < 0) {
                cout << "Stack is empty!" << endl;
                return;
            } else {
                cout << "Top element is " << arr[top] << endl;
            }
        }

        void display() {
            if(top < 0) {
                cout << "Stack is empty" << endl;
                return;
            }
            cout << "Stack elements: ";
            for(int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
};

int main() {
    MyStack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.peek();
    s.display();

    s.pop();
    s.display();

    return 0;
}