#include <iostream>
using namespace std;
int main() {
    int n, key, pos = -1;
    cout << "Enter size of array: ";
    cin >> n;
    int arr[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];
    cout << "Enter element to find: ";
    cin >> key;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            pos = i + 1;
            break;
        }
    }
    if (pos == -1) cout << "Element not found";
    else cout << "First occurrence at position " << pos;
    return 0;
}
