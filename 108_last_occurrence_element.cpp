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
    for (int i = 0; i < n; i++)
        if (arr[i] == key) pos = i + 1;
    if (pos == -1) cout << "Element not found";
    else cout << "Last occurrence at position " << pos;
    return 0;
}
