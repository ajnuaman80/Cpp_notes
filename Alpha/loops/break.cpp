#include <iostream>
using namespace std;
int main() {
    int i=1;
    while(i <= 10) {
        if(i==7) {
            break;
        }

        cout<<i<<endl;
        i++;
    }
    cout<<"Out of Loop now";
    return 0;
}
