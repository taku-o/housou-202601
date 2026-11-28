#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int trials;
    int w1 = 0;
    int w2 = 0;
    int i;
    int pull;

    srand((unsigned int)time(NULL));

    printf("くじを引く回数 >");
    scanf("%d", &trials);

    for (i = 0; i < trials; ++i) {
        pull = rand() % 20;
        if (pull == 0) {
            w1 ++;
        } else if (pull < 3) {
            w2 ++;
        }
    }

    printf("%d回くじを引き、10ポイントに%d回、3ポイントに%d回当たりました。\n", trials, w1, w2);
    printf("使ったポイントは%d, 得たポイントは%dです。\n", trials, w1*10 + w2*3);

    return 0;
}