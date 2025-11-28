#include <iostream>
using namespace std;
int main() {
    int s,sum=0;
    cout<<"Enter size of array: ";
    cin>>s;
    int arr[s];
    for (int i=0; i<s; i++) {
        cout<<"Enter element: ";
        cin>>arr[i];
    }
    for (int i=0; i<s; i++) {
        sum=sum+arr[i];
    }
    cout<<"Sum of array elements is: "<<sum<<endl;
}