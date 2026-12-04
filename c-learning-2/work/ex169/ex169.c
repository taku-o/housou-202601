#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[3][10];

    int i;

    strcpy(name[0], "Morimoto");

    printf("2人目 > ");
    scanf("%s%*c", name[1]);

    printf("3人目 > ");
    scanf("%s%*c", name[2]);

    printf("\n");

    for (i = 0; i < 3; ++i)
    {
        printf("%d人目: %s\n", i + 1, name[i]);
    }

    printf("\n");

    name[0][4] = '\0';
    printf("%s\n", name[0]);

    return 0;
}