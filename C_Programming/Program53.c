#include <stdio.h>

void DisplayDigit(int iNo)
{
    int iDigit = 0;
    if (iNo < 0) // jr iNo less than 0 asl tr negitave ch positive kra
    {
        iNo = -iNo;
    }
    while (iNo > 0) // whille Jopryeit (iNo>0)topryeit;
    {
        iDigit = iNo % 10;
        printf("%d", iDigit);
        iNo = iNo / 10;
    }
}
int main()
{

    int iValue = 0;
    printf("Enter the Number\n");
    scanf("%d", &iValue);

    DisplayDigit(iValue);

    return 0;
}