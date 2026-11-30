#include <iostream>
using namespace std;
int main() {
    int n, pos, value;
    cout << "Enter size of array: ";
    cin >> n;
    int arr[n + 1];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];
    cout << "Enter position (1 to " << n + 1 << ") and value: ";
    cin >> pos >> value;
    for (int i = n; i >= pos; i--) arr[i] = arr[i - 1];
    arr[pos - 1] = value;
    n++;
    cout << "Array after insertion: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    return 0;
}
