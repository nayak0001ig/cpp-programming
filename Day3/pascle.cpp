//to print Pascal's Triangle

#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 0; i < n; i++) {
        int interval = 1;

        for (int j = 0; j <= i; j++) {
            cout << interval << " ";

            interval = interval * (i - j) / (j + 1);
        }
        cout << endl;
    }
    return 0;
}