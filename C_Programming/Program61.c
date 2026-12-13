#include <stdio.h>
int main()
{

    int No1 = 10;  // if u create indual element u do not travell
    int No2 = 20;
    int No3 = 30;
    int No4 = 40;

    int Arr[4] = {10, 20, 30, 40};  // if u create array u can travell any loop

    printf("%d\n", No1);
    printf("%d\n", No2);
    printf("%d\n", No3);
    printf("%d\n", No4);

    printf("%d\n", Arr[0]);
    printf("%d\n", Arr[1]);
    printf("%d\n", Arr[2]);
    printf("%d\n", Arr[3]);

    printf("%d\t%d\t%d\t%d\n", No1, No2, No3, No4);

    printf("%d\t%d\t%d\t%d\t", Arr[0], Arr[1], Arr[2], Arr[3]);

    return 0;
}