//用穷举法实现鸡兔同笼
//假设有100只动物，120只脚，请问鸡跟兔分别有多少只
#include<stdio.h>
int main()
{
	int chicken = 0;
	int rabbit;
	rabbit = 100 - chicken;
	for (chicken = 0; chicken <= 100; chicken++)
	{
		if (120 == 2 * chicken + 4 * rabbit)
		{
			printf("鸡有%d只，兔有%d只", chicken, rabbit);

		}
		else
		{
			printf("无解");
			break;
		}
	}
	return 0;
}
