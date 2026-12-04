#include <stdio.h>

int main(void)
{
    char name[20];
    int age;

    printf("名前を入力して下さい >");
    scanf("%s", name);
    printf("年齢を入力して下さい >");
    scanf("%d", &age);

    printf("%sさんの年齢は%dです\n", name, age);
    return 0;
}