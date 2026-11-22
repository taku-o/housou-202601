#include <stdio.h>
#include <math.h>

int main(void)
{
    short s1, s2;
    float f1, f2;

    s1 = 5;
    printf("s1 = %d\n", s1);

    s2 = 100000;
    printf("s2 = %d\n", s2);

    f1 = 2.5;
    f2 = sqrt(f1);
    printf("f2 = %f\n", f2);

    return 0;
}