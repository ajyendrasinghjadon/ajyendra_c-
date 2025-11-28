#include <iostream>
using namespace std;
int main() {
    int n, key,j=0;
    cout << "Enter size of array: ";
    cin >> n;
    int arr[n];
    cout << "Enter sorted array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Enter key to search: ";
    cin >> key;
    bool found = false;
    while (j<=n) {
        if (arr[j] == key) {
            found=true;
            break;
        }
        else {

        }
        j++;
    }
    if (found) {
        cout << "Key found at index " << j << endl;
    }else{
        cout << "Key not found in array.";
    }
    return 0;
}



    // int low = 0, high = n - 1;

    // while (low <= high) {
    //     int mid = (low + high) / 2;

    //     if (arr[mid] == key) {
    //         cout << "Key found at index " << mid << endl;
    //         found = true;
    //         break;
    //     }
    //     else if (key < arr[mid]) {
    //         high = mid - 1;
    //     }
    //     else {
    //         low = mid + 1;
    //     }
    // }

    // if (!found) {
    //     cout << "Key not found in array.";
    // }