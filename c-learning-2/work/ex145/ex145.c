#include <stdio.h>

int main(void)
{
    int ia[] = { 1, 2, 3, 4, 5 };
    int *ip;
    int len;
    int i;

    ip = ia;
    len = (int)(sizeof ia / sizeof ia[0]);

    for (i = 0; i < len; ++i)
    {
        *(ip + i) *= 2;
    }

    for (i = 0; i < len; ++i)
    {
        printf("%d\n", *ip++);
    }

    return 0;
}