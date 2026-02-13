
#include <iostream>
#include <stdio.h>

using namespace std;

int Summetion(int Brr[], int iSize)
{
  int i = 0;
  int iSum = 0;

  while (i < iSize)
  {

    iSum = iSum + Brr[i];
    i++;
  }
  return iSum;
}

int main()
{
  int Arr[] = {10, 20, 30, 40, 50};
  int iRet = 0;

 iRet =  Summetion(Arr, 5);


  cout << iRet << "\n";

  return 0;
}