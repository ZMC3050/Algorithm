#include<stdio.h>
typedef struct
{
	int arr[100];
	int top;
}Stack;
void initStack(Stack* s)//栈初始化
{
	s->top = -1;
}
void push(Stack* s, int value)//入栈
{
	if (s->top == 99)
	{
		printf("栈满，无法入栈\n");
		return;
	}
	s->top++;
	s->arr[s->top] = value;
	printf("入栈成功\n");
}
int pop(Stack* s,int value)//出栈	
{
	if (s->top == -1)
	{
		printf("栈空，无法出栈\n");
		return -1;
	}
	value = s->arr[s->top];
	s->top--;
	return value;
}
void printstack(Stack* s)//打印栈元素
{
	if (s->top == -1)
	{
		printf("栈空，无法打印\n");
		return;
	}
	printf("栈元素为：");
	for (int i = s->top; i >= 0; i--)
	{
		printf("%d ", s->arr[i]);
	}
}
int main()
{
	Stack myStack;
	initStack(&myStack);
	push(&myStack, 10);
	push(&myStack, 20);
	push(&myStack, 30);
	printstack(&myStack);
	pop(&myStack);
	printstack(&myStack);
	return 0;
}

