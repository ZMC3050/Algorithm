//利用一维数组记录抛n次硬币后正反面各自的次数
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
	int n;
	printf("请输入抛硬币的次数：");
	scanf_s("%d", &n);
	
	int* coin_results;
	coin_results = (int*)malloc(n+1 * sizeof(int));
	int heads_count = 0, tails_count = 0;
	if (coin_results == NULL) 
	{
		printf("内存申请失败！\n");
		return -1;
	}

	// 设置随机数种子
	srand(time(NULL));

	// 模拟抛硬币过程
	for (int i = 0; i <= n; i++) 
	{
		// 生成0或1的随机数，0代表正面，1代表反面
		coin_results[i] = rand() % 2;

		// 统计正反面次数
		if (coin_results[i] == 0) 
		{
			heads_count++;
		}
		else 
		{
			tails_count++;
		}
	}

	// 输出结果

	printf("正面次数: %d \n", heads_count);
	printf("反面次数: %d \n", tails_count);

	return 0;
}