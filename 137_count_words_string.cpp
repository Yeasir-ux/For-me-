#include <iostream>
using namespace std;
int main() {
    char str[100];
    int words = 0;
    cout << "Enter a string: ";
    cin.getline(str, 100);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' '))
            words++;
    }
    cout << "Words = " << words;
    return 0;
}
