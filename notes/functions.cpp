//   FUNCTIONS

// syntax
// returnType fName() {
//      //do some work
//    return someValue; // optional
//  }

//  fName();  // function call
#include <iostream>
using namespace std;

void sayHello();        // forward declaration
void assistant() {      // function definition
    sayHello();                    // function call
    cout<<"Work Done"<<endl;
}

int ain() {
    sayHello();
    assistant();    // function call
    return 0;
}

void sayHello() {        // function definition
    cout << "Hello :)" << endl
}

// Forward declaration : function ko pehle hi declare krdiya use krne se pehle


// SYNTAX WITH PARAMETERS

// returnType fName( type param1, type param2, ... ) {
//      //do some work
//         return someValue;
//  }

int sum(int a, int b=1) {   // a and b are parameters    // b is a default parameter i.e. is i pass only one value in the function call then the b is automatically 1
    int sum = a + b;          // we can not make first parameter and default parameter
    return sum;
}
int diff(int a, int b) {   // a and b are parameters
    int diff = a - b;
    return diff;
}
int man() {
    int s = sum(2, 4);   //2,4 are arguments
    cout << "Sum is " << s << endl;
    cout << "Difference is "<< diff(4, 1) << endl;
    cout << sum(2) << endl;

    return 0;
}

// Check if even or odd
int eo( int a ) {
    if(a%2 == 0) {
        cout << "Even" << endl;
    }
    else {
        cout << "Odd" << endl;
    }
}

//even --> true; odd --> false
bool isEven(int n) {
    if(n%2 == 0) {
        return true;
    }
    else {
        return false;
    }
}
int maints() {
    cout << isEven(4) << endl;
    return 0;
}


// WAF to print the factorial of a number
int factorial(int n) {
    if(n == 0) {
        return 1;
    }
    else {
        return n * factorial(n-1);
    }
}

int mass() {
    cout << factorial(5) << endl;
        return 0;
}

//OR
int fact(int n) {
    int fact = 1;
    for(int i=1; i<=n; i++) {
        fact = fact * i;
    }
    cout << fact << endl;
    return fact;
}
int mai() {
    fact(5);
    fact(10);
    return 0;

}

//WAF to print if a number is prime or not 

bool isPrime(int n) {
    if(n == 1) {
        
        return false;
    } else {
        for(int i=2; i<=n-1; i++) {
            if(n%i == 0) {
                return false; 
            } else {
                return true;
            }
        }
    }
}

int mainss() {
    cout << isPrime(57) << endl;

    return 0;
}

//WAF yo find the binomial coefficient for given n and r
// nCr = n! / (r!(n-r)!)
int factorial(int n) {
    int fact = 1;
    for(int i=1; i<=n; i++) {
        fact *= i;
    }
    return fact;
}

int binomial(int n, int r) {
    int val = factorial(n);
    int val2 = factorial(r);
    int val3 = factorial(n-r);
    return val / (val2 * val3);
}
int maint() {
    cout << binomial(5, 3) << endl;
    return 0;
}

// FUNCTION OVERLOADING

int sum(int a, int b) {
    return a + b;
}
double sum(double a, double b) {     // function overloading different data types
    return a + b;
}
int sum(int a, int b, int c) {          // function overloading different no. of parameters
    return a + b + c;
}

int mains() {
    cout << sum(1, 2) << endl;
    cout << sum(2.5, 5.6) << endl;
    cout << sum(1, 2, 3) << endl;
    return 0;
}

//To print all prime numbers from 2 to n

bool isPrime(int n) {
      for(int j=2; j<=n; j++) {
            if(n%j == 0) {
                return false;
            } else {
                return true;
            }
        }
}

void allPrime(int n) {
   for(int i=2; i<=n; i++) {
       if(isPrime(i)) {
           cout << i << " " << endl;
       }
   }
   cout << endl;
}

int ma() {
      allPrime(15);
    return 0;
}


// Palindrome 
bool isPalindrome(int n) {
    int rev = 0;
    while(n != 0) {
        rev = rev * 10 + n % 10;
        n = n / 10;
    }
    if(rev == n) {
        return true;
    }
    else {
        return false;
    }
}

// Data type modifiers
int main() {
    long long x = 56;
    cout << x << endl;
    cout << sizeof(int) << endl;
    cout << sizeof(long long int) << endl;
    cout << sizeof(short int) << endl;
    return 0;
}


int binToDec(int num) {
    int n = num;
    int dec = 0;
    int pow = 1; // 2^0 =1  2^1 2^2....
    while(n > 0) {
        int lastDig = n % 10;
        dec += pow * lastDig;
        pow *= 2;
        n /= 10;
    }
    return dec;
}
    

