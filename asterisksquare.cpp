#include <iostream>
using namespace std;
 int main() {
    int r,c;
    cout<<"How many rows you want?: ";
    cin>>r;
    cout<<"How many columns you want?: ";
    cin>>c;
    for(int i=1; i<=r; i++) {
        for(int j=1; j<=c; j++) {
            cout<<"*";
        }
        cout<<" "<<endl;
    }
 }