//Grade Card Program (Based on Marks)//

#include <iostream>
using namespace std;
int main()
{
    int marks;
    cout << "Enter the percentage: ";
    cin >> marks;
    if (marks >= 90)
        cout << "Excelent" << endl;
    else if (marks >= 80)
        cout << "very good" << endl;
    else if (marks >= 70)
        cout << "good" << endl;
    else if (marks >= 60)
        cout << "average" << endl;
    else
        cout << "fail" << endl;
    return 0;
}