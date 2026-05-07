//                                      Pointers 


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
   int **pptr = &ptr;     // I used two * because i am assigning a pointer to another pointer's address. so, there are two *
   cout << pptr << endl;    // int **pptr is used because it stores the address of a pointer (int *), and each * represents one level of indirection.
   cout << &a << endl;  // gives the address 
   cout << *&a << endl;  // gives the value
   cout << *ptr << endl;

   // and to change the value of that variable i can assign the pointer a new value
   *ptr = 20;
   cout << a << endl;
   

    return 0;

}

int *ptr = NULL; // Null pointer which stores 0 memory
   cout << ptr << endl;
   //cout << *ptr << endl;  // segmentation error

   // function call by vcalue
void change(int a) {
    a = 25;      //temporary change to the main is_function
    cout << a << endl; //

}
int main() {
   int a = 10;
   change(a);  // makes the copy of the a in the calledx function and then changes that duplicate variable
   cout << a << endl; // but no change was                       done to the main int a in the process 

    return 0;

}

#include <iostream>
using namespace std;
 void change(int *ptr) {
    *ptr = 20;
    cout << ptr << endl;
    cout << *ptr << endl;
 }
 
 int main() {
    int a = 67;
    int &b = a;
    

 }
 #include <iostream>
using namespace std;

void hello(int &a, int &b, int &c) { //Call by referance --> permanent change to values
   a *= 2;
   b *= 2;
   c *= 2;
}

int main() {
   int x =1, y = 2, z = 3;
   hello(x, y, z);
   cout << x << y << z << "\n";
   return 0;

}
int a = 32;
   int *ptr = &a;

   char ch ='A';
   char &cho = ch;

   cho += a;
   *ptr += ch;

   cout << a << ", " << ch << endl;

   return 0;


   #include <iostream>
using namespace std;

int func(int arr[], int n, int target) {
   for(int i = 0; i < n; i++) {
      if(arr[i] == target) {
         return i;
      } 
   } return -1;
}
int main() {
   cout << "Linear Search" << endl;
   int arr[] = {2, 4, 6, 8, 10};
   int n = sizeof(arr) / sizeof(int);
   int a = 10;
   cout << func(arr, n, a);


   return 0;
}


// Reversse of an array 
    int arr[5] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int copyarr[n];       //not a good method because it uses extra space and space complexity is incresed
    for(int i = 0; i < n; i++) {
      int j = n- i - 1;
      copyarr[i] = arr[j];
    }
    for(int i = 0; i < n; i++) {
      arr[i] = copyarr[i];
    }

      printarr(arr, n);


      #include <iostream>
using namespace std;

void printarr(int *arr, int n) {
   for(int i = 0; i < n; i++) {
      cout << arr[i] << " ";
   }
   cout << "\n";
}

int main() {
    //Reverse of an array without extra space (2 pointers approach)
    int arr[] = {5, 4, 3, 9, 2};
    int n = sizeof(arr)/sizeof(int);

    int start =0, end = n-1;

    while(start < end) {
      //swap
      // int temp = arr[start];
      // arr[start] = arr[end];
      // arr[end] = temp;

      swap(arr[start], arr[end]);
      start++;
      end--;
    }

    printarr(arr, n);
    return 0;
}
