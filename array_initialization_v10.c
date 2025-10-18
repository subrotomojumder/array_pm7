#include <stdio.h>
int main()
{
    int a[5]; // declaration output => garbage
    // int b[5] = {50, 60, 40, 20 }; // output => 50 60 40 20 0
    int b[5] = {0}; // output => 0 0 0 0 0

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", b[i]);
    }

    return 0;
}