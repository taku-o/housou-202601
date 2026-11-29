#include <stdio.h>

void swap_int(int *, int *);

int main(void)
{
    int x, y;

    printf("xの値 > ");
    scanf("%d", &x);

    printf("yの値 > ");
    scanf("%d", &y);

    swap_int(&x, &y);

    printf("x = %d\n", x);
    printf("y = %d\n", y);

    return 0;
}

void swap_int(int *ip, int *jp)
{
    int tp;

    tp = *ip;
    *ip = *jp;
    *jp = tp;
}