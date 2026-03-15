//输入一个n位数字，输出这个数字的逆序


#include<stdio.h>
int main()
{
	int i, n;
	scanf_s("%d", &i);
	while (i >= 10)
	{
		n = i % 10;
		printf("%d", n);
		printf(" ");
		i = (i-n)/10;
		if (i < 10)
		{
			printf("%d", i);
			printf(" ");
		}
	}
	return 0;
}










