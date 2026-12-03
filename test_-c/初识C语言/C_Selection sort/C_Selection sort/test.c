#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int i, j;
	int arr[10];
	int iTemp;
	int iPos;
	printf("请输入十个要排序的数字;>");
	for (int i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
	}
	//从大到小开始排序
	for (int i = 0; i < 9; i++)//用于排序的
	{
	iTemp = arr[i];//设置第一个为最大值
	iPos = i;//记录最大值的坐标位置
	for (j = i + 1; j < 10; j++)//用第一个数字比较另外的八个数字
	{
		if (arr[j] > iTemp)
		{
			iTemp = arr[j];
			iPos = j;//同时记录新的最大值位置
		}
		//第一次排序全部比较完毕
		//交换最大值和第一个数字的位置
	}
	arr[iPos] = arr[i]; 
	arr[i] = iTemp;
	}
	for (i = 0; i < 10; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}