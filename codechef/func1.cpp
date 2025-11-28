#include <iostream>
using namespace std;
int sum () {
    int a, b, c;
    cout<<"Enter the numbers: ";
    cin>>a>>b;
    c=a+b;
    return c;
}
int main (){
    cout<< sum();
}