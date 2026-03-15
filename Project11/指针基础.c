//利用指针交换两个数的位置
#include<stdio.h>

void qwerty(int* a, int* b);
int main()
{
	int a = 5, b = 6;
	 qwerty(&a, &b);
	printf("a=%d,b=%d", a, b);
	return 0;

}
void qwerty(int* a, int* b)
{
	int t;
	t = *a;
	*a = *b;
	*b = t;
}
