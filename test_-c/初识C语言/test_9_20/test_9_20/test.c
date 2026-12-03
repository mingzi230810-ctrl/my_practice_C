#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//int main()
//{
//	printf("hello,word");
//	return 0;
//}

//指针
//int main()
//{
//	int a = 10;//变量创建的本质是在内存中申请一块空间，用来存放数据
//	//int 向内存申请4个字节的空间
//
//	int* p = &a;//编号==地址==指针
//	//p被称为指针变量
//	return 0;
//} 
//int main()
//{
//	char ch = 'w';
//	char* p = &ch;
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int* p = &a;
//	*p = 0;//解引用操作符
//	printf("%d\n",a);
//	return 0;
//}
//
//int main()
//{
//	printf("%zu\n", sizeof(int*));
//	printf("%zu\n", sizeof(char*));
//	printf("%zu\n", sizeof(double*));
//	printf("%zu\n", sizeof(long*));
//	printf("%zu\n", sizeof(float*));
//	//由此可见，指针变量的大小跟类型无关。
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	char* pc = &a;
//	//printf("%p\n", &a);
//	printf("%p\n", pa);
//	printf("%p\n", pa + 1);
//	printf("%p\n", pc);
//	printf("%p\n", pc + 1);
//	//指针的类型决定了指针向前或向后走一步的距离有多大
//	return 0;
//}


//int main()
//{
//	int arr[10] = {1,2,3,4,5,6,7,8,9,10};
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	//printf("%d\n", sz);
//	int* p = &arr[0];
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	return 0;
//}

//指针 - 指针
//int my_strlen(char* s)//接收的是arr[0]的地址
//{
//	char* p = s;
//	while (*p)
//		p++;
//	return p - s;
//}
//int main()
//{
//	char arr[] = { "abcdef" };
//	printf("%d\n", my_strlen(arr));
//
//	return 0;
//}


//指针的运算关系
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int* p = &arr[0];
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	//指针大小的比较
//	while (p < arr + sz)//arr第一个元素的地址，加上元素个数，为最后一个元素末的地址
//	{
//		printf("%d ", *p);
//		p++;
//	}
//	return 0;
//}

//int main()
//{
//	const int a = 10;//const修饰的常变量
//	int arr[10];
//	//int arr[a];验证a还是常量
//	//a = 20;
//	const int* pa = &a;//const修饰指针，不可改
//	//*pa = 20;
//	printf("%d\n", a);
//	return 0;
//}


