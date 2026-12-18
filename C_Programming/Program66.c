#include <stdio.h>

void Display(int *Ptr) // Addr :- 100
{
    printf("Value of the array are : \n");
    printf("%d\n", *Ptr); // 6 (Value)
    Ptr++;                // pointer Arithmatic   //104 (Address)

    printf("%d\n", *Ptr); // 9
    Ptr++;                // 108`

    printf("%d\n", *Ptr); // 2
    Ptr++;                // 112

    printf("%d\n", *Ptr); // 1
    Ptr++;                // 116
}
int main()
{

    int Arr[4];
    int iCnt = 0;

    printf("Please Enter the number\n");

    for (iCnt = 0; iCnt < 4; iCnt++)
    {
        scanf("%d", &Arr[iCnt]);
    }

    Display(Arr); // Name of array is consider as base address of first element

    return 0;
}