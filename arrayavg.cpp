// #include <iostream>
// using namespace std;
// int main() {
//     int a[10], i, sum=0;
//     for (i=0; i<10; i++) {
//         cout<<"Enter array elements: ";
//         cin>>a[i];
//     }
//     for (i=0; i<10; i++) {
//         sum=sum+a[i];
//     }
//     cout<<"Sum of elements: "<<sum;
//     return 0;
// }




#include <iostream>
using namespace std;
int main() {
    int a[10], i, sum=0, avg;
    for (i=0; i<10; i++) {
        cout<<"Enter array elements: ";
        cin>>a[i];
    }
    for (i=0; i<10; i++) {
        sum=sum+a[i];
        avg=sum/10;
    }
    cout<<"Average of elements: "<<avg;
    return 0;
}