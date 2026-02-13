

#include <iostream>
using namespace std;

int Factorial(int iNo)
{
    int iFact = 1;

    while (iNo >= 1)
    {
        iFact = iFact * iNo;
        iNo--;
    }

    return iFact;
}

int main()
{

    int iRet = 0;
    iRet = Factorial(4);
    cout << iRet << "\n";

    return 0;
}