#include <stdio.h>
int CountDigit(int iNo)
{
    int iCount = 0;
    int iDigit = 0;
    if (iNo < 0) // iNo is less than zero
    {
        iNo = -iNo;
    }
    while (iNo > 0) // whille Jopryeit (iNo>0)topryeit;
    {
        iCount++;
        iNo = iNo / 10; /* code */
    }

    return iCount;
}
int main()
{
    int iValue = 0;
    int iRet = 0;
    printf("Enter the number\n");
    scanf("%d", &iValue);

    iRet = CountDigit(iValue);
    printf("Number of Digit=%d", iRet);

    return 0;
}