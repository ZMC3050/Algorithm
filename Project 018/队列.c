#include<stdio.h>
typedef struct
{
	int arr[100];
	int front;
	int rear;
	int counter;
}quene;

void initquene(quene* q)//初始化队列
{
	q->front = 0;
	q->rear = 0;
	q->counter = 0;
}
int quenefull(quene* q)//判满
{
	return q->counter == 100;
}

int queneempty(quene* q)//判空
{
	return q->counter == 0;
}
int enqueue(quene* q, int value)//入队
{
	if (q->counter == 100)
	{
		printf("队列已满，无法入队\n");
		return -1;
	}
	q->arr[q->rear] = value;
	q->rear = (q->rear + 1) % 100;
	q->counter++;
	return 0;
}
int outquene(quene* q, int* value)//出队
{
	if (q->counter == 0)
	{
		printf("队列为空，无法出队\n");
		return -1;
	}
	value
int main()
{

}