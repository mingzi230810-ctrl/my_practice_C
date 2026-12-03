#define _CRT_SECURE_NO_WARNINGS
//测试题
//#include <stdio.h>
//int main()
//{
//	char str1[] = "hello bit.";
//	char str2[] = "hello bit.";
//	const char* str3 = "hello bit.";
//	const char* str4 = "hello bit.";
//	if (str1 == str2)//用相同的字符串去初始化不同的数组时，就会开辟出不同的内存块
//		printf("str1 and str2 are same\n");
//	else
//		printf("str1 and str2 are not same\n");
//	if (str3 == str4)//这两个指向的是同一个常量字符串，c/c++会把常量字符串储存到单独的一个内存空间
//		printf("str3 and str4 are same\n");
//	else
//		printf("str3 and str4 are not same\n");
//	return 0;
//}


//#include<stdio.h>
//void test(int arra[3][5], int x, int y)
//{
//	int i,j;
//	for (i = 0; i < x; i++)
//	{
//		for (j = 0; j < y; j++)
//		{
//			printf("%d ", arra[i][j]);
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[3][5] = { {1,2,3,4,5} ,{2,3,4,5,6},{3,4,5,6,7} };
//	test(arr,3,5);
//	return 0;
//}



//#include<stdio.h>
//void test(int (*p)[5], int x, int y)
//{
//	int i, j;
//	for (i = 0; i < x; i++)
//	{
//		for (j = 0; j < y; j++)
//		{
//			printf("%d ",*((*(p+i))+j));
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[3][5] = { {1,2,3,4,5} ,{2,3,4,5,6},{3,4,5,6,7} };
//	test(arr, 3, 5);
//	return 0;
//}




//#include<stdio.h>
//void test()
//{
//	char a = 'a';
//}
//int main()
//{
//	test();
//	printf("test    =%p\n", test);
//	printf("&test   =%p\n", &test);
//	return 0;
//}


//#include <stdio.h>
//int Add(int x,int y)
//{
//	return x + y;
//}
//int main()
//{
//	int(*pf)(int, int) = Add;
//	printf("%d\n",(*pf)(2, 3));
//	printf("%d\n", pf(2, 3));
//	return 0;
//}


//(*(void (*)())0)();
//1. 上述代码其实是⼀次函数调⽤，调⽤的是0地址处的⼀个函数，这个函数没有参数，没有返回值。
//2. 代码中的void (*)()是函数指针类型，(void (*)())0类型放在括号中意思是强制类型转化
//是将0这个整型值，强制类型转化成这种函数指针类型，也就是说0被当做函数的地址了。
//3.* (void (*)())0，前⾯加⼀个*，就是调⽤0地址处的这个函数，根据函数指针的类型能知道，这个函数没有参数，也没有返回值。


//void ( *signal(int , void(*)(int)) )(int);
//1. 上述代码是⼀次函数的声明。
//2. 声明的函数名字叫signal,函数的参数有2个，第⼀个是int类型，
// 第⼆个是函数指针类型:void(*)(int)。signal函数的返回值类型也是函数指针类型void(*)(int) 



//计算机的一般实现
//#include <stdio.h>
//int add(int a, int b)
//{
//	return a + b;
//}
//int sub(int a,int b)
//{
//	return a - b;
//}
//int mul(int a, int b)
//{
//	return a* b;
//}
//int div(int a, int b)
//{
//	return a / b;
//}
//int main()
//{
//	int input = 0;
//	do
//	{
//		printf("********************\n");
//		printf("*** 1.add 2.sub ****\n");
//		printf("*** 3.mul 4.div ****\n");
//		printf("***    0.exit   ****\n");
//		printf("********************\n");
//		printf("请输入:");
//		scanf("%d", &input);
//		switch (input)
//		{
//			int x = 0;
//			int y = 0;
//			int ret = 0;
//		case 1:
//			printf("请输入操作数:");
//			scanf("%d %d", & x, &y);
//			ret = add(x, y);
//			printf("%d\n", ret);
//			break;
//		case 2:
//			printf("请输入操作数:");
//			scanf("%d %d", & x, &y);
//			ret = sub(x, y);
//			printf("%d\n", ret);
//			break;
//		case 3:
//			printf("请输入操作数:");
//			scanf("%d %d", & x, &y);
//			ret = mul(x, y);
//			printf("%d\n", ret);
//			break;
//		case 4:
//			printf("请输入操作数:");
//			scanf("%d %d", & x, &y);
//			ret = div(x, y);
//			printf("%d\n", ret);
//			break;
//		case 0:
//			printf("退出程序\n");
//			break;
//		default:
//			printf("选择错误\n");
//			break;
//
//		}
//	} while (input);
//	return 0;
//}


//转移表
#include <stdio.h>
int add(int a, int b)
{
	return a + b;
}
int sub(int a, int b)
{
	return a - b;
}
int mul(int a, int b)
{
	return a * b;
}
int div(int a, int b)
{
	return a / b;
}
int main()
{
	int input = 0;
	int x = 0;
	int y = 0;
	int ret = 0;
	int (*p[5])(int, int) = { NULL,add,sub,mul,div };
	do
	{
		printf("********************\n");
		printf("*** 1.add 2.sub ****\n");
		printf("*** 3.mul 4.div ****\n");
		printf("***    0.exit   ****\n");
		printf("********************\n");
		printf("请输入:");
		scanf("%d", &input);
		if (input > 0 && input < 5)
		{
			printf("请输入操作数:");
			scanf("%d %d", &x, &y);
			ret = (*p[input])(x, y);
			printf("%d\n", ret);
		}
		else if (input == 0)
		{
			printf("退出计算器\n");
		}
		else
		{
			printf("输入有误\n");
		}
	} while (input);
	return 0;
}