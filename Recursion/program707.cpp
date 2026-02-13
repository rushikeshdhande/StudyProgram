// Input : 7891
// Output : 4

#include <iostream>

using namespace std;

int DisplayDigit(int iNo)
{
    if (iNo != 0)
    {

        cout << iNo << "\n";
        DisplayDigit(iNo / 10);
        cout << iNo << "\n";
    }
}
int main()
{
    int iValue = 0;

    cout << "Enter number : \n";
    cin >> iValue;

    DisplayDigit(iValue);

    // cout << "Number if digite are : " << iRet << "\n";

    return 0;
}