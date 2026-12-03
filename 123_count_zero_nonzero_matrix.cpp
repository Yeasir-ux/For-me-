#include <iostream>
using namespace std;
int main() {
    int r, c, zero = 0, nonzero = 0;
    cout << "Enter rows and columns: ";
    cin >> r >> c;
    int a[10][10];
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) {
            cin >> a[i][j];
            if (a[i][j] == 0) zero++;
            else nonzero++;
        }
    cout << "Zero elements = " << zero << endl;
    cout << "Non-zero elements = " << nonzero;
    return 0;
}
