#include <stdio.h>

int main(void)
{
    int ia[] = { 1, 2, 3, 4, 5 };
    int *ip;

    ip = &ia[2];

    printf("ip = %p\n", ip);
    printf("*ip = %d\n\n", *ip);

    printf("ip + 2 = %p\n", ip + 2);
    printf("*(ip + 2) = %d\n\n", *(ip + 2));

    printf("ip - 1 = %p\n", ip - 1);
    printf("*(ip - 1) = %d\n\n", *(ip - 1));

    ++ip;

    printf("ip = %p\n", ip);
    printf("*ip = %d\n\n", *ip);

    return 0;
}