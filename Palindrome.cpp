#include <iostream>
using namespace std;
int main(){
    int n,a,rev=0,m;
    cout<<"Enter a number: ";
    cin>>n;
    m=n;
    while(n>0){
       a=n%10;
       rev=rev*10+a;
       n=n/10;
    }
    if (rev==m) {
        cout<<m<<" is a palindrome number."<<endl;
    }
    else {
        cout<<m<<" is not a palindrome number."<<endl;
    }
}


