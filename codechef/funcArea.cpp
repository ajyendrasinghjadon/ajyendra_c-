#include <iostream>
using namespace std;

void AREA(int r, float pi = 3.14)
{
    float c;                   
    c=pi*r*r;              
    cout<<c<<endl;
}

int main()
{
    int b = 6;
    AREA(b);        
    cout<<b<<endl;    
}
