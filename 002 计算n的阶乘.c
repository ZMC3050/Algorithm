//输入一个n 计算n的阶乘

#include<stdio.h>
int main()
{
	int n;
	int i=1;
	scanf_s("%d", &n);
	for (i = n-1; i >= 1; i--)
	{
		n = n * i;
	}
	printf("n的阶乘为%d", n);
	return 0;
}