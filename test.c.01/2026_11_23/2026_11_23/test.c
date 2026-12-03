#define _CRT_SECURE_NO_WARNINGS
//素数判断
//分析：能被1和本身整除的数为素数
//判断1-100之间的素数
//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	//首先生成1-100之间的数字,大于2的偶数不可能为素数
//	for (i = 2; i <= 100; i++)
//	{
//		int flag = 1;//假设这个数是素数
//		for (int j = 2; (j*j) <= i; j++)
//		{
//			if (i % j == 0)//不为素数
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag)
//		{
//			printf("%d  ", i);
//		}
//	}
//	return 0;
//}




//猜数字游戏.
// 1.游戏提供一个菜单(1-玩游戏，0-退出游戏)
//2.选择1，电脑自动生成1~100的随机数，进入猜数字游戏的环节
//3.玩家猜数字，猜数字的过程中，根据猜测数字的大小给出大了或小了的反馈，直到猜对，游戏结束
//4.玩一次如果不过瘾，可以选择继续玩。
//#include <stdio.h>
//#include<stdlib.h>
//#include<time.h>
//void menu()
//{
//	printf("********************\n");
//	printf("****   1.play  ****\n");
//	printf("****   0.exit  *****\n");
//	printf("********************\n");
//}
//void play()
//{
//	//生成1到100之间的一个随机数
//	int i = rand()%100+1;//每次调用种子不一样，生成的随机数就会不同
//	//猜数字
//	int a = 0;
//	int count = 0;
//	while (count < 5)
//	{
//		printf("请输入要猜的数字:");
//		scanf("%d", &a);
//		if (a == i)
//		{
//			printf("猜对了\n");
//			break;
//		}
//		if (a > i)
//		{
//			printf("猜大了\n");
//			count++;
//		}
//		else
//		{
//			printf("猜小了\n");
//			count++;
//		}
//	}
//	if(count == 5)
//	printf("很遗憾，失败\n");
//}
//int main()
//{
//	srand((unsigned)time(NULL));//生成随机种子种子生成
//	int input = 0;
//	do
//	{
//		
//		menu();//打印菜单
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			play();//游戏实现
//			break;
//		case 0:
//			printf("游戏退出\n");
//			break;
//		default:
//			printf("输入错误，请重新输入\n");
//			break;
//		}
//
//	} while (input);
//	return 0;
//}


//AI版
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//
//#define MAX_TRIES 5
//
//static void menu(void)
//{
//	printf("********************\n");
//	printf("****   1.play   ****\n");
//	printf("****   0.exit   ****\n");
//	printf("********************\n");
//}
//
///* 读一个整数；非数字输入则丢弃整行并重问 */
//static int read_int(const char* prompt)
//{
//	int v;
//	printf("%s", prompt);
//	while (scanf("%d", &v) != 1) {
//		int ch;
//		while ((ch = getchar()) != '\n' && ch != EOF) {}
//		printf("输入无效，请重新输入: ");
//	}
//	return v;
//}
//
//static void play(void)
//{
//	int target = rand() % 100 + 1;
//	int win = 0, used = 0;
//
//	printf("已生成 1~100 的随机数，你有 %d 次机会\n", MAX_TRIES);
//	for (used = 0; used < MAX_TRIES && !win; used++) {
//		int guess = read_int("请输入要猜的数字: ");
//		if (guess == target) {
//			win = 1;
//			printf("猜对了！用了 %d 次\n", used + 1);
//		}
//		else {
//			printf("%s\n", guess > target ? "猜大了" : "猜小了");
//			if (used + 1 < MAX_TRIES)
//				printf("还剩 %d 次机会\n", MAX_TRIES - used - 1);
//		}
//	}
//	if (!win)
//		printf("很遗憾，失败。答案是 %d\n", target);
//}
//
//int main(void)
//{
//	int input;
//
//	srand((unsigned)time(NULL));   /* 整个程序只播种一次 */
//
//	do {
//		menu();
//		input = read_int("请选择: ");
//		switch (input) {
//		case 1:  play();            break;
//		case 0:  printf("游戏退出\n"); break;
//		default: printf("输入错误，请重新输入\n"); break;
//		}
//	} while (input != 0);
//
//	return 0;
//}



//二分查找
//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int target = 5;
//	int left = 0;
//	int right = sizeof(arr) / 4 - 1;
//	int middle;
//	int flag = 1;
//	while (left <= right)
//	{
//		middle = (right + left) / 2;
//		if (arr[middle] == target)
//		{
//			flag = 0;
//			printf("找到了:%d", arr[middle]);
//			break;
//		}
//		else if(arr[middle] < target)
//		{
//			left = middle + 1;
//		}
//		else
//		{
//			right = middle - 1;
//		}
//	}
//	if(flag)
//	printf("找不到\n");
//		
//	return 0;
//}




//函数嵌套
//#include<stdio.h>
//#include<stdbool.h>
//bool is_leap_year(int y)
//{
//	if (((y % 4 == 0) && (y % 100 != 0)) || (y % 400 == 0))
//		return true;
//	else
//		return false;
//}
//int get_days_of_month(int y,int m)
//{
//	int day[] = {0,31,28,31,30,31,30,31,31,30,31,30,31 };
//	int d = day[m];
//	if (is_leap_year(y) && (m == 2))
//		d += 1;
//	return d;
//}
//int main()
//{
//	int year = 0;
//	int month = 0;
//	scanf("%d%d", &year, &month);
//	int d = get_days_of_month(year,month);
//	printf("%d\n", d);
//	return 0;
//}



//链式访问
//#include<stdio.h>
//int main()
//{
//	printf("%d", printf("%d",printf("43")));
//	return 0;
//}



//函数的生命和定义
//#include "test.h"
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d%d", &a, &b);
//	int sum = Add(a,b);
//	printf("%d\n", sum);
//	return 0;
//}



#include<stdio.h>
int main()
{
	int i = 0;
	int input;
	int ret = 1;
	int sum = 0;
	scanf("%d", &input);
	for (i = 1; i <= input; i++)
	{
		int j = 0;
		for (j = 1; j <= i; j++)
		{
			ret *= j;
		}
		sum = +ret;
	}
	printf("%d", sum);
	return 0;
}