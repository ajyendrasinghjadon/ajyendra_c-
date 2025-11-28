#include <iostream>
using namespace std;
int sum(int a,int b) {
    return (a+b);
}
int calculator() {
    int a,b,c;
    cin>>a>>b;
    c=sum(a,b);
    return c;
}
int main() {
    int c;
    c=calculator();
    cout<<c;
    return 0;
}