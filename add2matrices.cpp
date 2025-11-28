#include <iostream>
using namespace std;
int main() {
    int row,col,i,j;
    cout<<"Enter the number of rows: ";
    cin>>row;
    cout<<"Enter the number of columns: ";
    cin>>col;
    int a[row][col], b[row][col], c[row][col];
    cout<<"Enter the elements of the first matrix: ";
    for (i=0; i<row; i++) {
        for (j=0; j<col; j++) {
            cin>>a[i][j];
        }
    }
    cout<<"Enter the elements of the second matrix: ";
    for (i=0; i<row; i++) {
        for (j=0; j<col; j++) {
            cin>>b[i][j];
        }
    }

    // addition
    cout<<"Sum of the matrices is: "<<endl;
    for (i=0; i<row; i++) {
        for (j=0; j<col; j++) {
            c[i][j]=a[i][j]+b[i][j];
            cout<<" "<<c[i][j];
        }
        cout<<endl;
    }

    // multiplication
    cout<<"The multiplication of the matrices is: "<<endl;
    for (i=0; i<row; i++) {
        for (j=0; j<col; j++) {
            c[i][j]=0;
            for (int k=0; k<col; k++) {
                c[i][j]=c[i][j]+a[i][k]*b[k][j];
            }
            cout<<" "<<c[i][j];
        }
        cout<<endl;
    }
    return 0;
}