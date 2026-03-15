#include<stdio.h>
#define MAXSIZE 100
typedef struct//结构体本质上是定义一种新的数据类型
{
	int data[MAXSIZE];
	int length;
}List;
//顺序表的基本定义
void start(List* arr);//结构体初始化函数

int ListInsert(List* L, int i, int e);

int main()
{
	List mylist;
	start(&mylist);
	printf("初始化完成，当前长度: %d\n", mylist.length);

	if (ListInsert(&mylist, 1, 100) == 1)
	{
		printf("插入成功，当前长度: %d\n", mylist.length);
	}
	else
	{
		printf("插入失败\n");
	}
	return 0;
}

void start(List* arr)//初始化结构体
{
	arr->length = 0;//使用指针修改结构体成员
}

// 在第 i 个位置插入元素 e (位置 i 从 1 开始算，即下标 i-1)
//  i 代表数组下标 (0 到 length)
int ListInsert(List* L, int i, int e)
{
	// 1. 检查表是否满了
	if (L->length >= MAXSIZE) 
	{
		printf("表满了，插入失败\n")
		return 0; // 0 表示失败
    }

	// 2. 检查插入位置是否合法 (只能插在 0 到 length 之间)
	if (i < 0 || i > L->length)
	{
		printf("位置不合法\n");
		return 0;
	}
	// 3. 【核心】从后往前挪动数据
	// j 初始指向最后一个元素的后一位（也就是当前 length 的位置）
	// 只要 j > i，就把前一位的数据(j-1) 搬到 j
	for (int j = L->length; j > i; j--)
	{
		L->data[j] = L->data[j - 1];
	}
	// 4. 填入新数据
	L->data[i] = e;
	// 5. 长度加 1
	L->length++;

	return 1; // 1 表示成功
}
