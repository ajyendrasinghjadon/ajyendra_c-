#include <iostream>
using namespace std;
int main() {
    int T;
    cout<<"Enter number of test cases: ";
    cin >> T;
    while(T--) {
        int A,B,C;
        cout<<"Enter first number: ";
        cin>>A;
        cout<<"Enter second number: ";
        cin>>B;
        cout<<"Enter third number: ";
        cin>>C;
        if ((A+B)%2==1 || (B+C)%2==1  || (C+A)%2==1){
            cout<<"YES"<<endl;
        } else {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}