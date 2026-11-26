#include <stdio.h>

int bf = 0;

int is_set(int);

void set(int);

void clear(int);

void toggle(int);

int main(void)
{
    while (1) {
        int fn, i;
        char op;

        printf("フラグ: [1] [2] [3] [4]\n状態:  ");
        for (i = 1; i <= 4; ++i)
        {
            printf(" %s", is_set(i)? "ON ": "OFF");
        }
        printf("\n\n");

        printf("対象フラグ (1-4, その他: 終了) > ");
        scanf("%d%*c", &fn);
        if (fn < 1 || fn > 4)
        {
            break;
        }

        printf("操作 ('p':確認, 's':ON, 'c':OFF, 't':反転) > ");
        scanf("%c", &op);

        switch (op)
        {
            case 'p':
                printf("\nフラグ [%d]は%sです。\n\n", fn, is_set(fn)? "ON": "OFF");
                break;
            case 's':
                set(fn);
                printf("\nフラグ [%d]をONにしました。\n\n", fn);
                break;
            case 'c':
                clear(fn);
                printf("\nフラグ [%d]をOFFにしました。\n\n", fn);
                break;
            case 't':
                toggle(fn);
                printf("\nフラグ [%d]を反転しました。\n\n", fn);
                break;
        }
    }

    return 0;
}

int is_set(int n)
{
    return bf >> (4 - n) & 1;
}

void set(int n)
{
    bf = bf | 1 << (4 - n);
    return;
}

void clear(int n)
{
    int reverse;
    reverse = 15 - (1 << (4 - n));
    bf = bf & reverse;
    return;
}

void toggle(int n)
{
    int flg;
    flg = (bf >> (4 - n)) & 1;
    if (flg)
    {
        clear(n);
    }
    else {
        set(n);
    }
    return;
}