#include <iostream>
using namespace std;
int main() {
    int s, key;
    cout<<"Enter size of array: ";
    cin>>s;
    int arr[s];
    for (int i=0; i<s; i++) {
        cout<<"Enter element: ";
        cin>>arr[i];
    }
    cout<<"Enter the element to search: ";
    cin>>key;
    int st=0,l=s,mid=(st+l)/2;
    while (st<l) {
        if (arr[mid]>key) {
            l=mid-1;
        }
        else if (arr[mid]==key) {
            cout<<"Element found at index "<<mid<<endl;
            return 0;
        }
        else {
            st=mid+1;
        }
    }
}