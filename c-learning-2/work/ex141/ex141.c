#include <stdio.h>
#include <math.h>

void sqrt2(double *);

int main(void)
{
    double d;
    printf("0以上の数 >");
    scanf("%lf", &d);

    printf("d = %f\n", d);

    sqrt2(&d);

    printf("d = %f\n", d);

    return 0;
}

void sqrt2(double *dp)
{
    *dp = sqrt(*dp);
}