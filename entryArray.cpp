#include <iostream>
using namespace std;
int main() {
    int s;
    cout<<"Enter size of array: ";
    cin>>s;
    int arr[s];
    for (int i=0; i<s; i++) {
        cout<<"Enter element: ";
        cin>>arr[i];
    }
    for (int i=0; i<s; i++) {
        cout<<arr[i]<<endl;
    }
}