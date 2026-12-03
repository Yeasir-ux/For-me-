#include <iostream>
using namespace std;
int main() {
    int n;
    bool identity = true;
    cout << "Enter size of square matrix: ";
    cin >> n;
    int a[10][10];
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && a[i][j] != 1) identity = false;
            if (i != j && a[i][j] != 0) identity = false;
        }
    }
    if (identity) cout << "Identity matrix";
    else cout << "Not an identity matrix";
    return 0;
}
