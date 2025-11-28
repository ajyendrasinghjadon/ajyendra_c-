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
    for (int i=0; i<s; i++) {
        if (arr[i] == key) {
            cout<<"Element found at index "<<i<<endl;
            return 0;
        }
    }
}