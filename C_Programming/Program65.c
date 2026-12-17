#include <stdio.h>
int main()
{

    int Arr[4];
    int iSum = 0;
    int iCnt = 0;

    printf("Enter the number: \n");
    for (iCnt = 0; iCnt < 4; iCnt++)
    {
        scanf("%d", &Arr[iCnt]);
    }

    for (iCnt = 0; iCnt < 4; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    printf("Addition of an array :%d\n", iSum);
    return 0;
}