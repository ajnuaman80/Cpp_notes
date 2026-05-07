//array
#include <iostream>
using namespace std;

void traver(int *arr, int n) {
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void insert(int *arr, int n, int pos, int value) {
    for(int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    n++;
}

int main() {
    int arr[] = {2, 3, 4, 5, 6, 7, 8};
    int n = sizeof(arr) / sizeof(int);
    traver(arr, n);
    insert(arr, n, 3, 56);
    traver(arr, n);
    return 0;
}