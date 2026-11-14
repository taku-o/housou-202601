#include <stdio.h>

int main(void)
{
    int hour;

    printf("明日何時に起きますか（5-10）>");
    scanf("%d", &hour);

    switch (hour)
    {
        case 5:
        case 6:
            printf("散歩して、");
        case 7:
        case 8:
            printf("読書して、");
            printf("メール読んで、");
        default:
            printf("歯を磨いてから出勤しましょう\n");
    }

    return 0;
}
