#include <iostream>
using namespace std;
void swap(int&a, int&b){
    int t;
    t = a;
    a = b;
    b = t;
    cout<<"Values after swapping are: "<<a<<" "<<b<<endl;
}

int main(){
    int a, b;
    cin>>a>>b;
    swap(a, b);
    cout<<"Values before swapping are: "<<a<<" "<<b<<endl;
    return 0;
}