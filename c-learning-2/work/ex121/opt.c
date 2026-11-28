#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int n;

    srand((unsigned int)time(NULL));
    n = rand();
    printf("x = %d\n", n % 10 + 1);
    printf("y = %f\n", (double)n * 5 / RAND_MAX);

    return 0;
}