//题目：查找数字n的开始位置跟结束位置
#include<stdio.h>
int searchleft(int target,int arr[],int length);
int searchright(int target, int arr[],int length);
int main()
{   
	int arr[] = { 1,3,3,4,4,5,6,8,9,9,11 };
	int length = sizeof(arr) / sizeof(arr[0]);
	int target;
	int i;
	printf("请输入你想要查找的值：\n");
	scanf_s("%d", &target);

	int resultA = searchleft(target,arr,length);
	if (resultA == -1)
	{
		printf("你想查找的值不在数组内\n");
	}
	int resultB = searchright(target, arr,length);
	if (resultB == -1)
	{
		printf("你想查找的值不在数组内\n");
	}

	// 修复：在打印 arr[i] 前，确保 resultA 和 resultB 都有效且在数组范围内
	if (resultA == -1 || resultB == -1 || resultA > resultB || resultA < 0 || resultB >= length)
	{
	    printf("你想查找的值不在数组内\n");
	}
	else
	{
	    for (i = resultA; i <= resultB; i++)
	    {
	        printf("%d ", i);
	    }
	}
	return 0;
}

int searchleft(int target,int arr[],int length)
{
	int i;//用于遍历数组
	int l = -1;// 左边界
	int r = 11;// 右边界
	int m = length;
	while (l + 1 != r)
	{
		m = (l + r) / 2;
		if (arr[m] < target)
		{
			l = m;
		}
		else
		{
			r = m;
		}
	} 
	if(arr[r]==target)
	{
		return r;
	}
	else
	{
		return -1; // 如果没有找到，返回-1
	}

}
int searchright(int target, int arr[],int length)
{
	int i;//用于遍历数组
	int l = -1;// 左边界
	int r = 11;// 右边界
	int m = length;

	while (l + 1 != r)
	{
		m = (l + r) / 2;
		if (arr[m] <= target)
		{
			l = m;
		}
		else
		{
			r = m;
		}
	}
	if (arr[l] == target)
	{
		return l;
	}
	else
	{
		return -1; // 如果没有找到，返回-1
	}
}


