#include <stdio.h>
int main()
{

    int Arr[4] = {10, 20, 30, 40}; // if u create array u can travell any loop

    int iCnt = 0;
    for (iCnt = 0; iCnt < 4; iCnt++) // iCnt = 0 bec'z its array
    {
        printf("%d\n", Arr[iCnt]);
    }

    return 0;
}
