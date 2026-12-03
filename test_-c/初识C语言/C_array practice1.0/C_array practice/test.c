#define _CRT_SECURE_NO_WARNINGS
//数组练习：多个字符从两端移动，向中间汇聚
//#include<stdio.h>
//#include<windows.h>
//#include<stdlib.h>
//int main()
//{
//	//给定两组数据
//	char arr1[] = "welcome to bit!!!";
//	char arr2[] = "*****************";
//	//原始模样为arr2，要求从两边arr1的字符依显露出来
//	//定义两个下标 L和R
//	int L = 0;
//	int R = sizeof(arr1) / sizeof(arr1[1]) - 2;
//	//strlen(arr1) - 1;
//	while (L <= R)
//	{
//		arr2[L] = arr1[L];//将左边的第一个值覆盖
//		arr2[R] = arr1[R];//将右边的第一个值覆盖
//		printf("%s\n", arr2);
//		Sleep(1000);//大写S,睡眠函数，单位毫秒
//		system("cls");//清屏指令
//		L++;//下标右移
//		R--;//下标左移
//	}
//	printf("%s", arr2);
//	return 0;
//}


//二分查找
//给定?个升序的整型数组，在这个数组中查找到指定的值n，找到了就打印n的下标，找不到就打印："找不到"。
//1 2 3 4 5 6 7 8 9 10   //n = 7
//#include <stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int n = 7;
//	int sz = sizeof(arr) / sizeof(arr[0]) - 1;
//	int left = 0;
//	int right = sz;
//	int mid = 0;
//	int find = 0;//假设不存在
//	while (left <= right)
//	{
//		mid = (left + right) / 2;//定义一个中间量
//		if (arr[mid] < n)
//		{
//			left = mid + 1;
//		}
//		else if (arr[mid] > n)
//		{
//			right = mid - 1;
//		}
//		else if (arr[mid] == n)
//		{
//			find = 1;//找到赋值给1
//			break;
//		}
//	}
//	if (find == 1)
//	{
//		printf("找到了,n是%d",mid + 1);
//	}
//	else
//	{
//		printf("找不到");
//	}
//	return 0;
//}
