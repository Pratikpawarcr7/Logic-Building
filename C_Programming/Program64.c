#include <stdio.h>
int main()
{

    int Arr[4];
    int iCnt = 0;

    printf("Enter the values of array :\n");

    for (iCnt = 0; iCnt < 4; iCnt++)
    {
        scanf("%d", &Arr[iCnt]);
    }

    printf("values of Array Are :\n");

    for (iCnt = 0; iCnt < 4; iCnt++)
    {
        printf("%d\n", Arr[iCnt]);
    }

    return 0;
}