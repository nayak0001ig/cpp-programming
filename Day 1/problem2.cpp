//Simple Interest Calculation//

#include <iostream>
using namespace std;
int main() {

    double principal, rate, time, simpleInterest, amount;
    cout << "enter the  principal amount : ";
    cin >> principal;
    cout << " enter the interest rate of year  : ";
    cin >> rate;
    cout << "enter the time period : ";
    cin >> time;

    simpleInterest = (principal * rate * time) / 100;
    amount = principal + simpleInterest;
    
    cout << endl;
    cout << "principal amount : " << principal << endl;
    cout << "intrest rate of year : " << rate << endl;
    cout << "time period : " << time << " years" << endl;
    cout << "simple interest : " << simpleInterest << endl;
    cout << "total amount : " << amount << endl;
    return 0;
}