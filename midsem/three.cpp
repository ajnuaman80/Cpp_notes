// structure
#include <iostream>
using namespace std;

struct student{
    int roll;
    int age;
    string name;
    float marks;
};

int main() {
    student s1;

    s1.roll = 590026021;
    s1.age = 19;
    s1.name = "Aman";
    s1.marks = 99;

    cout << s1.name << endl;

    return 0;
}