#define _CRT_SECURE_NO_WARNINGS

//for循环
//打印1-10
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 10; i++) //1.初始化 2.判断条件 3.调整条件
//	{
//		printf("%d ", i);
//	}
//	return 0;
//}

//计算1~100之间3的倍数的数字之和
//#include <stdio.h>
//int main()
//{
//	int sum = 0;
//	for (int i = 1; i <= 100; i++)
//	{
//		if (i % 3 == 0)
//		{
//			sum += i;
//		}
//	}
//	printf("%d\n", sum);
//	return 0;
//}

//优化
//#include <stdio.h>
//int main()
//{
//	int sum = 0;
//	for (int i = 0; i <= 100; i += 3)
//	{
//		sum += i;
//	}
//	printf("%d\n", sum);
//	return 0;
//}

//do while循环    至少执行一次
//打印1-10
//#include <stdio.h>
//int main()
//{
//	int i = 1;
//	do {
//		printf("%d ", i);
//		i++;
//	} while (i <= 10);
//	return 0;
//}


//计算输入的整数，位数
//#include <stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d", &a);
//	do {
//		a /= 10;
//		b++;
//	} while (a);
//	printf("%d\n", b);
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int i = 1;
//	while (i <= 10)
//	{
//		if (i == 5)
//		{
//			break;
//		}
//		printf("%d ", i);
//		i++;
//	}
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	while (i <= 9)
//	{
//		i++;
//		if (i == 5)
//		{
//			continue;//死循环，因为这个的作用是跳过本次循环，直接进入下一次循环，并没有执行i++，所以i一直是5
//		}
//		printf("%d ", i);
//		//i++;
//	}
//	return 0;
//}


//循环的嵌套
//找出100-200之间的素数并打印在屏幕上
//解析：素数只能被1和他本身整除，所以判断他是不是，需要拿他试除 2到i-1
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	int j = 0;
//	int variable = 0;
//	//生成100-200
//	for (i = 100; i <= 200; i++)
//	{
//		variable = 1;
//		//试除
//		for (j = 2; j <= i - 1; j++)
//		{
//			if (i % j == 0) //不是素数
//			{
//				//定一个标准变量来判断 variable-变量
//				variable = 0;
//				break;
//			}
//		}
//		if (variable == 1)
//		{
//			printf("%d ", i);
//		}
//	}
//	return 0;
//}


//优化
//sqrt,算数平方根
//#include <stdio.h>
//#include <math.h>
//int main()
//{
//	int i = 0;
//	int j = 0;
//	int variable = 0;
//	//生成100-200
//	for (i = 101; i <= 200; i += 2)//2的倍数肯定不是素数
//	{
//		variable = 1;
//		//试除
//		int sq = (int)sqrt(i);//放到这可以避免每次循环都要算一遍开方
//		for (j = 2; j <= sq; j++)//只需要试除到sqrt(i)就可以
//		{
//			if (i % j == 0) //不是素数
//			{
//				//定一个标准变量来判断 variable-变量
//				variable = 0;
//				break;
//			}
//		}
//		if (variable == 1)
//		{
//			printf("%d ", i);
//		}
//	}
//	return 0;
//}


//goto语句（跳转语句）
//break只能跳转一个循环，goto可以任意跳转