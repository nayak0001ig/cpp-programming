// Find the Maximum of Two Numbers //
#include <iostream>
using namespace std;
int main()
{
    int numA, numB;
    cout << "Enter the value of A : ";
    cin >> numA;
    cout << "enter the value of B :";
    cin >> numB;
    if (numA > numB)
    {
        cout << "Maximum number is: " << numA << endl;
    }
    else
    {
        cout << "Maximum number is: " << numB << endl;
    }
    return 0;
}