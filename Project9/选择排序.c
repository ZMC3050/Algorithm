#include<stdio.h>
int main()
{
	int score[] = { 2, 7, 9 ,5 ,3 ,0, 6, 6, 1, 8, 4, 5 };
	int i;
	int k;
	int min = 0;    //用于记录最小元素
	int change;//用于交换的变量
	int length = sizeof(score) / sizeof(score[0]);
	for (i = 0; i < length; i++)//外层循环，用来遍历数组中的每一个数，做（length-1）次交换
	{
		min = i;//每次变量的起始最小量，起到类似于“锚点”的作用，每轮这个min代表的数组的值是比较的起点
		for   //内部循环，每一个遍历中用于查找数组中的最小元素
			(k = i+1/*因为i本身是锚点，因此k只需从数组中剩下的数来循环*/; k < length; k++)
		{
			if (score[k] < score[min])
			{
				min = k;//锚点更换为k，此时的k就是这一轮检索出的未排序的最小值
			}
		}
		change = score[i];//交换部分，使用一个单独的变量change进行交换
		score[i] = score[min];
		score[min] = change;
	}
	for (i = 0; i < length; i++)//遍历数组，输出
		printf("%d ", score[i]);

	return 0;
}
/*9 7 4 9 5
min=0
k=1  之后min=1  第二轮k=2 min=2 之后以此类推
第一轮内部循环结束 min=2 为所有数中最小的数 
接下来交换 
交换后为4 7 9 9 5
之后以此类推
*/
