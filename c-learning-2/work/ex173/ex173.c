#include <stdio.h>

typedef struct {
	char name[10];
	int height;
	int weight;
} PDATA;

int main(void)
{
	PDATA pd[] = {
		{ "Ito", 170, 71 },
		{ "Sato", 182, 74 },
		{ "Takahashi", 166, 54 },
		{ "Hasegawa", 153, 59 },
		{ "Yano", 161, 61 }
	};

	/* ここに変数宣言や処理を記述 */
	int max;
	int len;
	int i;

	len = (int)(sizeof pd / sizeof pd[0]);

	max = 0;
	for (i = 1; i < len; ++i)
	{
		if (pd[max].height < pd[i].height)
		{
			max = i;
		}
	}

	printf("%s さん: %dcm\n", pd[max].name, pd[max].height);

	return 0;
}
