#include <iostream>
using namespace std;

template <Stack E>
class ArrayStack {
    enum { DEF_CAPACITY = 100 };    //default staCK CAPACITY

public: 
    ArrayStack(int cap = DEF_CAPACITY);      //constructor from capacity
    int size() const;          // function to return Number of itemns in the stack
    bool empty() const;
    const E& top() const throw(StackEmpty);
    void push(const E& e) throw(StackFull);
    void pop() throw(StackEmpty);

private:
    E* S;
    int capacity;
    int t;
};


int main() {
    
    return 0;
}