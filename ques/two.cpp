// Max Subarray Sum
// If we are given an array then we have to print the sum of subarrays which is maximum
// tricky for negative elements 


// Brute force array
// find sum of all subarrays and then find the maximum sum among them 

#include <iostream>
using namespace std;

void maxSubArraySumBF(int *ptr, int n) {
    int maxSum;
    for(int start = 0; start < n; start++) {
        for(int end = start; end < n; end++) {
            int currSum = 0;
            for(int i = start; i <= end; i++) {
                currSum += ptr[i];
            }
            cout << currSum << ",";
            maxSum = max(maxSum, currSum); // jo bhi in dono mein se bda ho vo isme aa kar store ho jayega
        }
        cout << endl;
    }
}

int main() {
    int arr[6] = {2, -3, 6, -5, 4, 2};
    int n = sizeof(arr) / sizeof(int);
    maxSubArraySumBF(arr, n);
    return 0;
}