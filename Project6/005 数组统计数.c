//写一个程序，输入数量不确定的【0,9】范围内的整数，统计每一种数字出现的个数，输入-1表示结束
#include<stdio.h>
int main()
{   
	int n;
	int count[10];
	int x=0;
	
	for (n = 0; n <= 9; n++)//初始化数组，把数组内的所有“格子”里的数都变为0
	{
		count[n] = 0;	
	}
	printf("请输入数字：");
	scanf_s("%d", &x);
	while (x != -1)//让“格子”计数
	{
		count[x]++;
		scanf_s("%d", &x);
	}
	for (n = 0; n <= 9; n++)//遍历数组，输入每个“格子”里面的值
	{
		printf("%d:%d\n", n,count[n]);
	}
	
	return 0;



}