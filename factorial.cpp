#include <iostream>
using namespace std;
int main() {
    int num,b,c=1;
    cout<<"Enter the number whose factorial you want: ";
    cin>>num;
    for (int i=1; i<=num; i++) {
        b=i;
        c=c*b;
    }
    cout<<"The factorial of the given number: "<<c;
} 

