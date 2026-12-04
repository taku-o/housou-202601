#include <stdio.h>

int str_comp(const char *, const char *);

int main(void)
{
	char s1[100], s2[100];

	printf("文字列s1 > ");
	scanf("%s", s1);
	printf("文字列s2 > ");
	scanf("%s", s2);

	printf("%s と %s は%s。\n", s1, s2, str_comp(s1, s2) == 0 ? "等しいです" : "等しくありません");

	return 0;
}

/* str_comp()の定義 (関数を作る) */
int str_comp(const char *s1, const char *s2)
{
	char c1, c2;

	do {
		c1 = s1[0];
		c2 = s2[0];
		if (c1 == '\0' && c2 == '\0') {
			return 0;
		}
		if (c1 != c2) {
			return -1;
		}
		++s1;
		++s2;
	} while (1);

	return -1;
}


