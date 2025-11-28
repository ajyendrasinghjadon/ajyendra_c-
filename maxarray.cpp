#include <iostream>
using namespace std;
int main() {
    int a[10], i, sum=0, max;
    for (i=0; i<10; i++) {
        cout<<"Enter array elements: ";
        cin>>a[i];
    }
    max=a[0];
    for (i=1; i<10; i++) {
        if (a[i]>max) {
            max=a[i];
        }
    }
    cout<<"Maximum of elements: "<<max;
    return 0;
}