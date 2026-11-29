#include <stdio.h>

#define NUM 5

int main(void)
{
    char ca[NUM];
    int ia[NUM];
    int i;

    printf("sizeof(char) = %d\n", (int)sizeof(char));
    for (i = 0; i < NUM; ++i)
    {
        printf("&ca[%d] = %p\n", i, &ca[i]);
    }
    printf("\n");

    printf("ca = %p\n\n", ca);

    printf("sizeof(int) = %d\n", (int)sizeof(int));
    for (i = 0; i < NUM; ++i)
    {
        printf("&ia[%d] = %p\n", i, &ia[i]);
    }
    printf("\n");

    printf("ia = %p\n\n", ia);

    return 0;
}