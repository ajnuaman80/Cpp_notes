#include <iostream>
using namespace std;

//Union inside a structure
struct student{
    int age;
    string name;
    union{              
        int marks;
        char line;                //union can't use string
        float percent;
    };
}s1, s2;

//Anonymous union using defined variables
union{
    int age;
    char initial;
    float marks;
}u1;

int main() {
    s1.name = "Aman";
    s1.age = 19;
    s1.line = 'A';

    cout << s1.line << endl;
    cout << sizeof(s1.line) << endl;
    cout << sizeof(s1.percent) << endl;
    cout << sizeof(s1.marks) << endl;
    cout << sizeof(s1.name) << endl;
    u1.age =20;
    cout << "----------------------Union Outside the structure--------------------------" << endl;
    cout << u1.age << endl;
    cout << sizeof(u1) << endl;
    return 0;
}