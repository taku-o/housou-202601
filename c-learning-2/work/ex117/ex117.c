#include <stdio.h>

#define INT_BIT 32

int main (void)
{
    int num;
    int i;
    printf("num > ");
    scanf("%d", &num);

    printf("numのビット列は ");

    for (i = INT_BIT - 1; i >= 0; i --)
    {
        printf("%d", num >> i & 1);
    }

    printf(" です。\n");
    return 0;
}