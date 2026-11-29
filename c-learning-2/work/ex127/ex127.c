#include <stdio.h>

int main(void)
{
	int price[6];
	int max_id;    /* 最高額の商品の番号 */
	int i;

	printf("商品 1 の価格 > ");
	scanf("%d", &price[0]);
	printf("商品 2 の価格 > ");
	scanf("%d", &price[1]);
	printf("商品 3 の価格 > ");
	scanf("%d", &price[2]);
	printf("商品 4 の価格 > ");
	scanf("%d", &price[3]);
	printf("商品 5 の価格 > ");
	scanf("%d", &price[4]);

	price[5] = 0;
	for (i = 0; i < 5; ++i) {
		if (price[5] < price[i]) {
			max_id = i;
			price[5] = price[i];
		}
	}

	printf("最高額の商品の番号は %d、価格は %d です。\n", max_id + 1, price[max_id]);

	return 0;
}
