#include<stdio.h>

struct Classmate
{
	char name[20];
	int age;
	char id[20];
};

struct Student//类型
{
	struct Classmate other;
	char name[20];
	int age;
	char id[20];
};//s1,s2;//也是结构体变量
//s1,s2是全局变量

void print1(struct Student Me)
{
	printf(" classmate\n name:%s\n age:%d\n id:%s\n", Me.other.name, Me.other.age, Me.other.id);
	printf(" me\n name:%s\n age:%d\n id:%s\n", Me.name, Me.age, Me.id);
}

void print2(struct Student*pme)
{
	printf(" classmate\n name:%s\n age:%d\n id:%s\n", pme->other.name, pme->other.age, pme->other.id);
	printf(" me\n name:%s\n age:%d\n id:%s\n", pme->name, pme->age, pme->id);
}

int main()
{
	//a是局部变量(结构体变量)
	struct Student me = { {"Sam",20,"202601"},"Xin",20,"202602"};//a为对象

	//结构体访问: . ->
	//printf("name:%s\n",me.other.name);
	//printf("age:%d\n",me.other.age);
	//printf("id:%s\n",me.other.id);

	//struct Student*pme = &me;
	//printf("name:%s\n", (*pme).other.name);
	//printf("age:%d\n", (*pme).other.age);
	//printf("id:%s\n", (*pme).other.id);
	//printf("name:%s\n", pme->other.name);
	//printf("age:%d\n", pme->other.age);
	//printf("id:%s\n", pme->other.id);

	//打印函数
	print1(me);//传值
	printf("\n");
	print2(&me);//传址
	
	return 0;
}