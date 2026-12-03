#include <iostream>
using namespace std;
int main() {
    int n;
    bool upper = true;
    cout << "Enter size of square matrix: ";
    cin >> n;
    int a[10][10];
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
    for (int i = 1; i < n; i++)
        for (int j = 0; j < i; j++)
            if (a[i][j] != 0) upper = false;
    if (upper) cout << "Upper triangular matrix";
    else cout << "Not an upper triangular matrix";
    return 0;
}
