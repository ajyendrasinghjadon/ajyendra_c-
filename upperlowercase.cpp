#include <iostream>
using namespace std;
int main() {
    char n;
    cout<<"Enter the character: ";
    cin>>n;

    if(n>='a' && n<='z')
    {
    cout<<"Character entered is lowercase."<<endl;
    }    else {
        cout<<"Character entered is uppercase."<<endl;
    }
    return 0;
}