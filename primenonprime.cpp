#include <iostream>
using namespace std;
int main() {
    bool isPrime=true;
    int n;
    cout<<"Enter the number you want to check: ";
    cin>>n;
    for(int i=2; i<=n-1; i++) {
        if (n%i==0) {
            isPrime= false;
            break;
        }
    }

    if (isPrime==true) {
        cout<<"Entered number is Prime."<<endl;

    } else {
        cout<<"Entered number is not Prime."<<endl;

    }
    return 0;
} 