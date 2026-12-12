#include <stdio.h>
int ReverseNumber(int iNo)
{
    int iDigit = 0;
    int iRev = 0;

    if (iNo < 0) // updator
    {
        iNo = -iNo;
    }
    while (iNo > 0)
    {
        iDigit = iNo % 10;
        iRev = iRev * 10 + iDigit;
        iNo = iNo / 10;
    }

    return iRev;
}
int main()
{

    int iValue = 0;
    int iRet = 0;
    printf("Enter the Number\n");
    scanf("%d", &iValue);

    iRet = ReverseNumber(iValue);
    printf("Reverse of Digit=%d", iRet);

    return 0;
}

// check divisible by 5 & 3
// factors of number
// time complexcity
// add. factors
// prime number

// print Digit
// add filter
// count the number
// count number only even
// count number only odd
// Addition of digit
// addition of only even
// reverse number