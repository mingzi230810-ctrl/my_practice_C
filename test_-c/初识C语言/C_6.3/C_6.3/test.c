#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//判断一个数为奇数
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num % 2)//c语言中，非零表示真，零表示假
//	{
//		printf("%d为奇数",num);
//	}
//	else
//	{
//		printf("%d为偶数",num);
//	}
//
//	return 0;
//}


//输入年龄，大于等于18输出成年，否则未成年
//int main()
//{
//	int age = 0;
//	printf("请输入年龄：");
//	scanf("%d", &age);
//	if (age >= 18)
//	{
//		printf("已成年\n");//一条语句可以不加{},多条语句需要加大方块
//	}
//	else
//	{
//		printf("未成年\n");
//	}
//	return 0;
//}

//嵌套if
//要求输⼊⼀个整数，判断输⼊的整数是0，还是正数或者负数
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num > 0)
//	{
//		printf("%d是正数\n", num);
//	}
//	else if (num < 0)//嵌套
//	{
//		printf("%d是负数\n", num);
//	}
//	else
//	{
//		printf("%d是0\n", num);
//
//	}
//	return 0;
//}



//多嵌套
//int main()
//{
//	int age = 0;
//	scanf("%d", &age);
//	if (age >= 0)
//	{
//		if (age < 18)
//		{
//			printf("少年\n");
//		}
//		else
//		{
//			if (age <= 44)
//			{
//				printf("青年\n");
//			}
//			else
//			{
//				if (age <= 59)
//				{
//					printf("中老年\n");
//				}
//				else
//				{
//					if (age <= 89)
//					{
//						printf("老年\n");
//					}
//					else
//					{
//						printf("老寿星\n");
//					}
//				}
//			}
//		}
//	}
//	return 0;
//}


//悬空else的问题：else总是和最近的if匹配
//int main()
//{
//	int a = 0;
//	int b = 2;
//	if (a == 1)
//		if (b == 2)
//			printf("hehe\n");
//	else
//		printf("haha\n");
//	return 0;
//}