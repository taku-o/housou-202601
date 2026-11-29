#include <stdio.h>

void decuple1(int);
void decuple2(int *);

int main(void)
{
    int x = 5;
    printf("x = %d\n", x);

    decuple1(x);
    printf("x = %d\n", x);

    decuple2(&x);
    printf("x = %d\n", x);

    return 0;
}

void decuple1(int n)
{
    n *= 10;
}

void decuple2(int *n)
{
    *n *= 10;
}