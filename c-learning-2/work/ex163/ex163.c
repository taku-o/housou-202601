#include <stdio.h>
#include <string.h>

void str_copy(char *, char *);

int main(void)
{
    char s1[10];
    char s2[20];

    printf("文字列 s1 >");
    scanf("%s", s1);
    str_copy(s1, s2);
    printf("s1をs2にコピーしました。\n");
    printf("s2に格納されている文字列は %s です。\n", s2);
}

void str_copy(char *src, char *dst)
{
    int len;
    int i;

    len = strlen(src);

    for (i = 0; i < len; ++i) {
        dst[i] = src[i];
    }
}