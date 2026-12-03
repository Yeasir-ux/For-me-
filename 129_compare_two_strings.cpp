#include <iostream>
using namespace std;
int main() {
    char s1[100], s2[100];
    cout << "Enter first string: ";
    cin.getline(s1, 100);
    cout << "Enter second string: ";
    cin.getline(s2, 100);
    int i = 0;
    while (s1[i] != '\0' && s1[i] == s2[i]) i++;
    if (s1[i] == s2[i]) cout << "Strings are equal";
    else cout << "Strings are not equal";
    return 0;
}
