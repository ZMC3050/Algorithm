//假设你正在爬n阶楼梯
// 每次你可以爬 1阶或 2阶。
// 你有多少种不同的方法可以爬到楼顶？
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	int i;
	printf("请输入 共有多少阶楼梯：");
	scanf_s("%d", &n);
	int *dp;
	dp = (int*)malloc((n+1) * sizeof(int));
	if (dp == NULL)
	{
		printf("内存分配失败");
		return -1;
	}
	
	dp[0] = 1;
	//dp[i]表示的是“到第i阶的总方法数”
	dp[1] = 1;
	for (i = 2; i <= n; i++)
	{
		dp[i] = dp[i - 1] + dp[i - 2];
	}
	printf("总方法数有%d种", dp[n]);


	free(dp);
	return 0;
}