 //Reverse a Number using a While Loop//
#include <iostream>
using namespace std;
int main() {
    int number, reversedNumber = 0;
    cout << "Enter a number: ";
    cin >> number;
    while (number != 0) {
        int digit = number % 10;
        reversedNumber = reversedNumber * 10 + digit;
        number /= 10;
    }
    cout << "Reversed Number is: " << reversedNumber << endl;
    return 0;
}