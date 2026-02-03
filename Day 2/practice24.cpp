//problem 9//
#include <iostream>
using namespace std;
int main()
{
    int n=5;
    for (int i=1; i<=n; i++)
    {
        for (int j=1; j<2*i-1; j++)
            cout<<"  ";
        for (int j=0; j<i+1; j++)
            cout<<"  1  ";
        cout<<endl;
    }
    return 0;
}