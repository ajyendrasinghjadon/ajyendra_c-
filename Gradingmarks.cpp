#include <iostream>
using namespace std;
int main() {
    int per;
    cout<<"Enter your percentage: ";
    cin>>per;

    if(per>=90){
    cout<<"Your grade is A.";
    }else if(per<=90 && per>=80) {
        cout<<"Your garde is B.";
        } else {
            cout<<"Your grade is C.";
        }
}