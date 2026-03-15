/* head=head->next的含义解释
* xxx->next的意思就是 xxx访问它指向的这个节点中的指针域
即链表中下一个节点的数据所在的地址
*/

typedef struct Node
{
	int data;//数据域
	struct Node* next;//指针域
}Node;
//注意：这里的next必须是Node*类型，因为链表需要连接同类型的节点

//以上是链表的定义

#include<stdio.h>
#include<stdlib.h>
Node* createnode(int data1);
Node* insertathead(Node* head, int data2);
Node* insertattail(Node* head, int data3);
Node* InsertatPosition(Node* head, int data4, int position);
Node* insertatafter(Node* head, int target, int data5);
Node* deletenode(Node* head, int deletenumber);
void printlist(Node* head);

int main()

{
	int data1 = 10;
	int data2 = 20;
	int data3 = 30;
	int data4 = 40;
	int position = 2;
	int target = 40;
	int data5 = 99;
	int deletenumber = 99;
	Node* head = NULL;
	head=createnode(data1);
	head=insertathead(head, data2);
	head=insertattail(head, data3);
	head=InsertatPosition(head, data4, position);
	head=insertatafter(head,data5,target);
	printlist(head);
	head=deletenode(head,deletenumber);
	printlist(head);


	return 0;
}

Node* createnode(int data1)//data是传入的数据
{
	Node* newnode = (Node*)malloc(sizeof(Node));
	//定义结构体指针变量newnode，无需再定义Node类型变量，而是由newcode直接访问节点成员
	// malloc分配了一块内存，大小是一个Node结构体
	if (newnode == NULL)
	{
		printf("内存分配失败\n");
		return NULL;
	}
	newnode->data = data1;
	// newnode指针指向这块内存
	// 要给这块内存的data成员赋值
	// 内存图示：
	// newnode ──┐
	//             ↓
	// 内存地址：[ data | next ]
	//             ↑
	//             10
	newnode->next = NULL;
	// 内存图示：
	// newNode ──┐
	//             ↓
	// 内存地址：[ data | next ]
	//             10     NULL
	return newnode;//返回一个Node*类型的指针
}

//以上是节点的定义与创建

Node* insertathead(Node* head, int data2)//返回值是Node*类型的函数
{
	Node* newnode = createnode(data2);
	if (newnode == NULL)
	{
		return head;
	}
	newnode->next = head;
	return newnode;
}	

//以上是头插法创建新节点

Node* insertattail(Node* head, int data3)
{
	Node* newnode = createnode(data3);
	if (head == NULL)
	{
		return newnode;
	}
	Node* temp = head;
	while (temp->next != NULL)
	{
		temp = temp->next;
	}
	temp->next = newnode;
	return head;
}

//以上是尾插法创建新节点

Node* InsertatPosition(Node* head, int data4,int position)
{
	Node* newnode = createnode(data4);
	if (head == NULL)
	{
		return newnode;
	}
	Node* temp = head;
	for(int i=1;i<position-1;i++)
	{
		temp = temp->next;
	}
	newnode->next = temp->next;
	temp->next = newnode;
	return head;
}

//以上是按位置插入链表

Node* insertatafter(Node* head, int data5, int target)
{
	Node* newnode = createnode(data5);
	if (newnode == NULL)
	{
		return head;
	}
	Node* temp = head;
	
	
	while (temp != NULL && temp->data != target)
	{
		temp = temp->next;
	}
	if (temp != NULL)
	{
		newnode->next = temp->next;
		temp->next = newnode;
	}
	return head;
}

//以上是在给定目标值的后面插入节点

void printlist(Node* head)
{
	Node* temp = head;
	while (temp != NULL)
	{
		printf("%d -> ", temp->data);
		temp = temp->next;
	}
	printf("NULL\n");
}

//以上是打印链表

Node* deletenode(Node* head,  int deletenumber)
{
	if (head == NULL)
	{
		return NULL;
	}
	if (head->data == deletenumber)
	{
		Node* temp = head;
		head = head->next;
		free(temp);
		return head;
	}
	Node* prev = NULL;
	Node* curr = head;
	while (curr->data != deletenumber)
	{
		prev = curr;
		curr = curr->next;
	}
	if (curr->data == deletenumber)
	{
		prev->next = curr->next;
		free(curr);
		return head;
	}
}

//以上是删除所选数字的节点



