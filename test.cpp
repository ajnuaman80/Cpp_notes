#include <iostream>
using namespace std;

int main() {
    int a = 16;
    int *ptr = &a;
    float pi = 3.14;
    float *ptr2 = &pi;
    cout << ptr2 << "\n";
   cout << &a << "\n";
   cout << ptr << endl; 
   cout << sizeof(ptr) << "\n";
   cout << sizeof(ptr2) << endl;
   int **pptr = &ptr;
   cout << pptr << endl;


    return 0;

}
