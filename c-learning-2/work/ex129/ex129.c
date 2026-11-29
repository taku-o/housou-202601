#include <stdio.h>

void calcfibo(int);

int fibo[15];

int main(void)
{
    int len;
    int i;

    fibo[0] = 1;
    fibo[1] = 1;

    i = 2;
    calcfibo(i);

    len = (int)(sizeof fibo / sizeof fibo[0]);
    printf("フィなボッチ数列は ");
    for (i = 0; i < len; ++i) {
        printf("%d, ", fibo[i]);
    }
    printf("･･･\n");

    return 0;
}

void calcfibo(int c)
{
    int len;
    len = (int)(sizeof fibo / sizeof fibo[0]);
    if (c < len)
    {
        fibo[c] = fibo[c - 2] + fibo[c - 1];
        calcfibo(++c);
    }
}