#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n,a,sum=0,m,temp,count=0;
    cout<<"Enter a number: ";
    cin>>n;
    m=n;
    temp=n;
    while(temp>0){
       temp=temp/10;
       count++;
    }
    while(n>0){
       a=n%10;
       sum=sum+pow(a,count);
       n=n/10;
    }
    if (sum==m) {
        cout<<m<<" is an armstrong number."<<endl;
    }else{
        cout<<m<<" is not an armstrong number."<<endl;
    }
}


