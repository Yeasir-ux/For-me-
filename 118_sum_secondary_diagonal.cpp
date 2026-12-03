#include <iostream>
using namespace std;
int main() {
    int n, sum = 0;
    cout << "Enter size of square matrix: ";
    cin >> n;
    int a[10][10];
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];
    for (int i = 0; i < n; i++)
        sum += a[i][n - 1 - i];
    cout << "Sum of secondary diagonal = " << sum;
    return 0;
}
