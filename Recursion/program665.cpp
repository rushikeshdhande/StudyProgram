#include <iostream>
using namespace std;

int iFact = 1;

void Factorial(int iNo)
{

    if (iNo >= 1)
    {
        iFact = iFact * iNo;
        Factorial(--iNo); // Pre decrement
    }
}

int main()
{

  
  Factorial(4);
    cout << iFact << "\n";

    return 0;
}