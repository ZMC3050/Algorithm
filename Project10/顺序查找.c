/*输入一个数，输出它在数组中的位置，利用函数实现*/
#include<stdio.h>
int search(int abc[], int length, int w);
int main()
{

	int abc[] = { 3,4,7,2,1,9 };
	int length;
	int i = 0;
	length = sizeof(abc) / sizeof(abc[0]);
	int w;
	printf("请输入你要查找的值：");
	scanf_s("%d", &w);
	int result = search(abc, length, w);
	if (result != -1)
	{
		printf("查找到所需要的值的位置：%d", result);
	}
	else
	{
		printf("所需的值不在数组内");
	}
	return 0;
}
	int search(int abc[], int length, int w)
{
	for (int i = 0; i < length; i++)
	{   
		if (abc[i] == w)
		{
			return i;
		}

	}
	return -1;
}