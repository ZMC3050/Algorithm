//输入整数n，输出杨辉三角的前n行(用等腰三角形的方式输出）

//第一部分 通过动态内存分配定义二维数组arr[i][j]
#include <stdio.h>
#include <stdlib.h>
void a(int n);
int main()
{
	int n;
	printf("请输入杨辉三角的行数：");
	scanf_s("%d", &n);
	a(n);
	return 0;
}
void a(int n)
{
	
	int i, k;
	int m = n;//代表每个指针储存多少个地址（列数）
	int** dp = (int**)malloc(n * sizeof(int*));
	if (dp == NULL) // 检查内存分配是否成功
	{
		printf("内存分配失败！\n");
		return;
	}
	for (i = 0; i < n; i++)
	{
		dp[i] = (int*)malloc(m * sizeof(int));
		if (dp[i] == NULL) // 检查每一行的内存分配
		{
			printf("第%d行内存分配失败！\n", i);
			return;
		}
	}
	dp[0][0] = 1;
	for (i = 0; i < n; i++)
	{
		dp[i][0] = 1;
		dp[i][i] = 1;
	}
	
	for (i = 2; i < n; i++)//此时i代表行数
	{
		for (k = 1; k < i; k++)//此时k代表列数
		{
			dp[i][k] = dp[i - 1][k] + dp[i - 1][k - 1];
		}
	}
	for (i = 0; i < n; i++)
	{
		for (k = 0; k <=i; k++)
		{
			printf("%4d", dp[i][k]);
		}
		printf("\n");
	}
	for (int i = 0; i < n; i++)
	{
		free(dp[i]);
	}
	free(dp);
}
/*
1
1 1        i=1
1 2 1      i=2
1 3 3 1
1 4 6 4 1

*/




































