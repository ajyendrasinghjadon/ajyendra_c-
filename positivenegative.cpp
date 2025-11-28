# include <iostream>
using namespace std;

int main() {   
    int numb;
    cout<<"Enter the number you want to check: ";
    cin>>numb;
   
    if(numb>=0) {
        cout<<"It is positive";
    } else {
        cout<<"It is negative";
    } 
    return 0;
}



//cout<<(n>=0 ? "Positive":"Negative")<<endl; (for one line statements)