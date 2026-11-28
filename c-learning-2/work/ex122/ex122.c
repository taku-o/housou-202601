#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int point = 0;
    int cont;
    int new_card;

    // set srand
    srand((unsigned int)time(NULL));

    do {
        printf("現在の得点: %d\n", point);
        printf("カードを引きますか (はい:1, いいえ:0) >");
        scanf("%d", &cont);
        if (cont) {
            new_card = rand() % 10 + 1;
            printf("カードは %d でした\n", new_card);

            point += new_card;

            // game over
            if (point >= 23) {
                printf("23点を超えました\n");
                point = 0;
                break;
            }
        }

        printf("\n");
    } while (cont);

    printf("あなたの得点は %d 点です\n", point);

    return 0;
}