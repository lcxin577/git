//#include<stdio.h>
////#include<string.h>
//
////int my_strlen(const char*str)
////{
////	const char* start = str;//a的地址
////	//a b c \0
////	//用指针-指针，\0的地址-a的地址=中间元素的个数
////	while (*str != '\0')
////	{
////		str++;
////	}
////	return (int)(str - start);//转换成int型
////}
////
////int main()
////{
////	int len = my_strlen("abc");
////	printf("%d\n", len);
////	return 0;
////}
//
//int main()
//{
//	//int a = 10;
//	//int* pa = &a;//pa是指针变量，指针初始化
//	//printf("a=%p\n",(void*)pa);//对应类型void*
//	//int* pa;
//	//char* pb;
//	//float* pc;
//	////64位是8,32位是4
//	//printf("%d\n", sizeof(pa));
//	//printf("%d\n", sizeof(pb));
//	//printf("%d\n", sizeof(pc));
//	
//	//16进制
//	//0 1 2 3 4 5 6 7 8 9 a b c d e f
//	//11111111
//	//    8421,8+4+2+1=15,15就是f
//	//所以一个f要表示成二进制至少要4和二进制位
//	//指针类型决定了指针走一步的步长
//	//int* p = NULL;//空指针
//	//(类型相同，指向同一块空间)指针减指针得到两个指针之间元素的个数
//	//int arr[10] = {1,2,3,4,5,6,7,8,9,10};
//	//int* p = arr;//首个元素的地址
//	//int* pend = arr + 9;//指向第10
//	//while (p <= pend)
//	//{
//	//	printf("%d\n", *p);
//	//		p++;
//	//}
//	
//	//int arr[10] = { 0 };
//	//int* p = arr;
//	//int i = 0;
//	//for (i=0;i<10;i++)
//	//{
//	//	//printf("%p <==> %p\n", &arr[i], p + i);//这里p+i就是下标为i的地址
//	//	*(p + i) = i;
//	//	printf("%d ", *(p + i));
//	//}
//
//	//int arr[10] = {1,2,3,4,5,6,7,8,9,10};
//	//int* p = arr;
//	//printf("%d\n", arr[2]);
//	//printf("%d\n",2[arr]);
//	//printf("%d\n", p[2]);
//	//编译器:arr[2] --> *(arr+2) --> *(2+arr) --> 2[arr]
//	//arr[2] <==> *(p+2) <==> *(2+p) <==> *(2+arr) <==> *(arr+2) == 2[arr]
//	//都是第三个元素
//	//2[arr] <==> *(2+arr)
//
//	//二级指针
//	int a= 10;
//	int* pa = &a;//pa是指针变量，一级指针
//	pa;//pa也是变量，&pa取出pa内存中的起始值
//	//ppa就是二级指针变量
//	int **ppa = &pa;
//
//	//指针数组-->存放指针的数组
//	int arr[10];//整形数组
//	char ch[5];//字符数组
//	int* parr[5];//整型指针的数组
//	char* pch[5];
//	return 0;
//}