#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

void maxSubArraySum(int *arr, int n) {
    int maxSum = INT_MIN;
    int currSum = 0;

    for(int i = 0; i < n; i++) {
        currSum += arr[i];
        maxSum = max(maxSum, currSum);

        if(currSum < 0) {
            currSum = 0;
        }
    }
    cout << "Maximum subarray sum is " << maxSum;
}

int main() {
    int arr[] = {2, -3, 87, -67, 5, 2, 2, 78, -102, -40};
    int n = sizeof(arr) / sizeof(int);

    maxSubArraySum(arr, n);

    return 0;
}