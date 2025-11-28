#include <iostream>
using namespace std;
int main() {
    int i,n;
    int sum=0;
    cout<<"Enter the number upto which you want sum: ";
    cin>>n;

    for(i=1; i<=n; i++){
    sum=sum+i;
    }

    cout<<"The sum is: "<<sum<<endl;
    
}