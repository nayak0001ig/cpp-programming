#include <iostream>
using namespace std;

int binaryToDecimal(int n) {
    int dec = 0, base = 1;

    while (n > 0) {
        dec += (n % 10) * base;
        base *= 2;
        n /= 10;
    }
    return dec;
}

int main() {
    int n;
    cin >> n;
    cout << binaryToDecimal(n);
    return 0;
}