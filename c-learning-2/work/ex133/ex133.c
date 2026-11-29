#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM 6

int main(void)
{
	int ia[NUM];
	int i;
	int swap[NUM];

	srand((unsigned int)time(NULL));

	/* ia[0]〜ia[NUM - 1]に0以上9以下の乱数を代入 */
	for (i = 0; i < NUM; ++i)
	{
		ia[i] = rand() % 10;
	}

	/* iaの要素の値を表示 */
	for (i = 0; i < NUM; ++i)
	{
		printf("[%d]  ", i);
	}
	printf("\n");
	for (i = 0; i < NUM; ++i)
	{
		printf(" %d   ", ia[i]);
	}
	printf("\n\n");

	// TODO
	for (i = 0; i < NUM; ++i)
	{
		if (i == NUM -1)
		{
			swap[0] = ia[i];
		}
		else
		{
			swap[i + 1] = ia[i];
		}
	}

	printf("移動しました\n\n");
	/* iaの要素の値を表示 */
	for (i = 0; i < NUM; ++i)
	{
		printf("[%d]  ", i);
	}
	printf("\n");
	for (i = 0; i < NUM; ++i)
	{
		printf(" %d   ", swap[i]);
	}
	printf("\n");

	return 0;
}
