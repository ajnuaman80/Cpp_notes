#include <iostream>
#include <vector>
#include <map>
#include <fstream>
#include <exception>
#include <algorithm>

using namespace std;

#define PI 3.14159

// Enum
enum Status { PASS, FAIL };

// Struct
struct Point {
    int x, y;
};

// Inline function
inline int square(int x) {
    return x * x;
}

// Template
template <typename T>
T add(T a, T b) {
    return a + b;
}

// Base class
class Person {
protected:
    string name;

public:
    Person(string n = "Unknown") : name(n) {
        cout << "Person constructor\n";
    }

    virtual void speak() {
        cout << "I am a person\n";
    }

    virtual ~Person() {
        cout << "Person destructor\n";
    }
};

// Derived class
class Student : public Person {
    int marks;

public:
    Student(string n, int m) : Person(n), marks(m) {}

    void speak() override {
        cout << "I am a student. Name: " << name << endl;
    }

    int getMarks() const {
        return marks;
    }
};

// Recursive function
int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    // Variables and constants
    const int a = 10;
    static int counter = 0;
    counter++;

    // Pointer and reference
    int x = 5;
    int* ptr = &x;
    int& ref = x;

    // Array
    int arr[3] = {1, 2, 3};

    // STL vector
    vector<int> v = {4, 5, 6};
    v.push_back(7);

    // Lambda
    auto print = [](int n) {
        cout << n << " ";
    };

    for_each(v.begin(), v.end(), print);
    cout << endl;

    // Map
    map<string, int> mp;
    mp["Math"] = 90;
    mp["CS"] = 95;

    // Object creation
    Person* p = new Student("Aman", 92);
    p->speak();

    // Enum usage
    Status result = PASS;
    if (result == PASS)
        cout << "Result: PASS\n";

    // File handling
    ofstream file("data.txt");
    file << "Hello File\n";
    file.close();

    // Exception handling
    try {
        if (a < 0)
            throw runtime_error("Negative value");
    } catch (exception& e) {
        cout << e.what() << endl;
    }

    // Function calls
    cout << "Square: " << square(4) << endl;
    cout << "Add: " << add<int>(3, 4) << endl;
    cout << "Factorial: " << factorial(5) << endl;

    delete p;
    return 0;
}
