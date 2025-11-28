#include <iostream>
using namespace std;
int main() {
    int r;
    cout<<"How many rows you want: ";
    cin>>r;
    for(int i=0; i<r; i++) {
        for(int j=0; j<i; j++) {
            cout<<" ";
        }

       for(int j=0; j<r-i; j++) {
        cout<<(i+1);
        }
        cout<<endl;  
    }
} 

