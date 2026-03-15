//输入一个数，判断该数是否是素数
#include<stdio.h>
int main()
{
	int num;
	int i;
	printf("请输入一个数");
		scanf_s("%d", &num);
	for (i = 2; i < num; i++)
	{
		if (num % i == 0)
		{
			printf("不是素数");
			break;
		}
		else
		{
			printf("是素数");
			break;
		}

	}
	return 0;
}