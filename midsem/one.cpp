// factorial
#include <iostream>
using namespace std;

int factorial(int n) {
    int fact = 1;
    for(int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

int fact2(int n) {
    if(n == 1) {
        return 1;
    }

    return n * fact2(n-1);
}
int main() {
    cout << factorial(5) << endl;
    cout << fact2(5);
    return 0;
}