#include <iostream>
#include <cmath>
using namespace std;
int main() {
	int sum=0,n,a,m;
	cout<<"Enter armstrong number: ";
	cin>>n;
	m=n;
	int count=0,temp;
	temp=n;
	while(temp>0) {
	    count++;
	    temp=temp/10;
	}
	while (n>0) {
	    a=n%10;
	    sum=sum+pow(a,count);
	    n=n/10;
	}
    if (sum==m) {
        cout<<"YES armstrong number.";
    } else {
        cout<<"Not a armstrong number.";
    }
}
