#include <stdio.h>

int main (void)
{
    int month;

    do
    {
        printf("月 (1-12) > ");
        scanf("%d", &month);
    } while (month < 0 || month > 12);

    switch (month)
    {
        case 3:
        case 4:
        case 5:
            printf("春\n");
            break;

        case 6:
        case 7:
        case 8:
            printf("夏\n");
            break;

        case 9:
        case 10:
        case 11:
            printf("秋\n");
            break;

        case 12:
        case 1:
        case 2:
            printf("冬\n");
            break;

        default:
            printf("入力が正しくありません\n");
    }

    return 0;
}