#include <stdio.h>

int gvar = 1;

void increment_gvar(void);

int main (void)
{
    printf("(1) gvar = %d\n", gvar);
    increment_gvar();
    printf("(2) gvar = %d\n", gvar);

    return 0;
}

void increment_gvar (void)
{
    ++gvar;
}