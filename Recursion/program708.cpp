// Input : 7891
// Output : 25

#include <iostream>

using namespace std;

int SumDigit(int iNo)
{
    static int iSum = 0, iCount =0;
   int iDigit = 0 ;
    if (  iNo != 0)
    {
        iDigit = iNo % 10;
        
       iSum = iDigit + iNo;
       
    }

    return iCount;
}
int main()
{
    int iValue = 0, iRet = 0;

    cout << "Enter number : \n";
    cin >> iValue;

    iRet = SumDigit(iValue);

    cout << "Addition of all digite is : " << iRet << "\n";

    return 0;
}