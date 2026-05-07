int marks[20];
   int mark[] = {1, 3, 5, 7, 9};
   cout << mark[2] << endl;
   cout << marks[3] << endl;     // garbage valoue print hogi
   cout << sizeof(mark) << endl;  // 20 = 5 elements x 4 bvyte each
   cout << sizeof(mark) / sizeof(int) << endl;  //length of the array
   int len = sizeof(mark) / sizeof(int);
   int arr[6];
   int n = sizeof(arr) / sizeof(int);
   cout << "Enter array elements: ";
   for(int j = 0; j < n; j++) {
      cin >> arr[j];
   }
   for(int i = 0; i < n; i++) {
      cout << arr[i] << " ";
   }

   int n;
   cout << "Enter the size of the array: ";
   cin >> n;
    int arr[n];

    for(int i = 0; i < n; i++) {
      cin >> arr[i];
    }

    int max =arr[0];
    for(int i = 0; i < n; i++) {
      if(arr[i] > max) {
         max = arr[i];
      }
    }
    cout << max;

    #include <iostream>
using namespace std;
void func(int arr[]) {
   arr[0] = 1000;
}
int main() {
   int a = 5;
   int *ptr = &a;
   cout << ptr << endl;

   int arr[] = {2, 4, 6, 8, 10};
   int n = sizeof(arr) / sizeof(int);
   cout << arr << endl;
   cout << *arr << endl;

   func(arr);  // passing array name is qual to passing a pointer
   cout << arr[0] << endl;

   return 0;
}


#include <iostream>
using namespace std;
void printArr(int nums[], int n) {
   
   for(int i = 0; i < n; i++) {
      cout << nums[i] << " ";
   }
}
int main() {
   int arr[] = {2, 4, 6, 8, 10};
   int n = sizeof(arr) / sizeof(int);
   printArr(arr, n);

   return 0;
}


#include <iostream>
using namespace std;

int binSearch(int *arr, int n, int key){
   int st = 0, end = n-1;

   while(st <= end){
      int mid = (st + end)/2;

      if(arr[mid] == key){
         return mid;   //key found
      } else if(arr[mid] < key){     // 2nd half
         st = mid + 1; 
      } else {      // 1st half
         end = mid -1;
      }
   }
   return -1;
}


int main() {
    int arr[] = { 2, 4, 6, 8, 10, 12, 14, 16};
    int n = sizeof(arr) / sizeof(int);

    cout << "Ans for binary search: " << binSearch(arr, n, 14) << endl;


    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int *ptr = &x;
    cout << ptr << endl;    //0x61ff08
    ptr++;  // 1 integer ++
    cout << ptr << endl;    //0x61ff0c
    ptr--;
    cout << ptr << endl;    //0x61ff08
    ptr--;
    cout << ptr << endl;    //0x61ff04
    ptr = ptr + 3;
    cout << ptr << endl;
    cout << ptr+3 << endl;
    return 0;
}

// 3 different ways to print array
#include <iostream>
using namespace std;

void printarr(int *ptr, int n) {
   for(int i = 0; i < n; i++) {
      cout << *ptr << endl;
      ptr++;
   }
}

void printarr2(int *ptr, int n) {
   for(int i = 0; i < n; i++) {
      cout << *(ptr +i) << endl;
   }
}

void printarr3(int *ptr, int n) {
   for(int i = 0; i<n; i++) {
      cout << ptr[i] << endl;
   }
}
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(int);
    printarr(arr, n);
    printarr2(arr, n);
    printarr3(arr, n);
    return 0;
}

#include <iostream>
using namespace std;

int main() {
   //int a = 5;
   int arr[20] = {1, 2, 3, 4, 5, 6, 7, 8};

   int *ptr = arr;   // pointing 1 
   int *ptr2 = ptr + 3;   // pointing 4

   cout << ptr << endl;
   cout << ptr2 << endl;

   cout << ptr2 - ptr << endl;


   return 0;
}


#include <iostream>
using namespace std;

int main() {
   //int a = 5;
   int arr[20] = {1, 2, 3, 4, 5, 6, 7, 8};

   int *ptr = arr;   // pointing 1 
   int *ptr2 = ptr + 3;   // pointing 4

   cout << ptr << endl;
   cout << ptr2 << endl;

   cout <<(ptr2 > ptr)<< endl;   //is address ptr 2 greater than ptr ?
   cout <<(ptr2 <ptr)<< endl;   // 1 for true and 0 for false

   return 0;
}

#include <iostream>
using namespace std;

void printSubArray(int *ptr, int n) {
   for(int start = 0; start < n; start++) {
      for(int end = start; end < n; end++) {
        // cout << "(" << start << "," << end << ") " ;
         for(int i = start; i<end; i++){
            cout << ptr[i];
         }
         cout << ", ";
      }
      cout << endl;
   }
}
// time complexity of this code is O(n**3)
int main() {
   int arr[5] = {1, 2, 3, 4, 5};
   int n = 5;

   printSubArray(arr, n);

   return 0;
}

