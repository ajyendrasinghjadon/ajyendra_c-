#include <iostream>
using namespace std;
int main() {
    int X;
    cout << "Enter the time when he started the assignment: ";
    cin >> X;
    if(X + 3 <= 10) {
        cout << "Yes he will be able to do it on time.";
    } else {
        cout << "No he won't be able to do it on time.";
    }
    return 0;
}
