// EvenNumber

#include <stdio.h>
int CountEvenDigit(int iNo)
{
    int iCount = 0;
    int iDigit = 0;
    if (iNo < 0) // iNo is less than zero
    {
        iNo = -iNo;
    }
    while (iNo > 0) // whille Jopryeit (iNo>0)topryeit;
    {
        iDigit = iNo % 10;
        if (iDigit % 2 == 0)
        {
            iCount++;
        }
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

    iRet = CountEvenDigit(iValue);
    printf("Number of Even Digit=%d", iRet);

    return 0;
}