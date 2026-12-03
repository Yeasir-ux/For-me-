#include <iostream>
using namespace std;
int main() {
    int n;
    bool symmetric = true;
    cout << "Enter size of square matrix: ";
    cin >> n;
    int a[10][10];
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (a[i][j] != a[j][i]) symmetric = false;
    if (symmetric) cout << "Symmetric matrix";
    else cout << "Not a symmetric matrix";
    return 0;
}
