#define _CRT_SECURE_NO_WARNINGS
// ////////////////////////////////////////////////////////////1.数组输入输出
//#include <stdio.h>
//int main()
//{
//	printf("请输入五个数字\n");
//	int arr[5];
//	for (int i = 0; i < 5; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	printf("正序");
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d ",arr[i]);
//	}
//	printf("\n倒叙");
//	for (int i = 4; i >= 0; i--)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
//////////////////////////////////////////////////////2.求数组元素和与平均值
//#include <stdio.h>
//int main()
//{
//	float arr[10];
//	float sum = 0;
//	float ave = 0;
//	printf("请输入数个数字\n");
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%f", &arr[i]);
//		sum = sum + arr[i];
//	}
//	ave = sum / 10;
//	printf("和 = %.2f\n", sum);
//	printf("平均值 = %.3f\n", ave);
//	return 0;
//}
//////////////////////////////////////3.找出一个最大值和最小值
//#include <stdio.h>
//int main()
//{
//	int arr[8];
//	printf("请输入八个值\n");
//	for (int i = 0; i < 8; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	int max = arr[0];
//	int min = arr[0];
//	for (int i = 0; i < 8; i++)
//	{
//		if (arr[i] > max)
//		{
//			max = arr[i];
//		}
//	}
//	for (int i = 0; i < 8; i++)
//	{
//		if (arr[i] < min)
//		{
//			min = arr[i];
//		}
//	}
//	printf("%d\n", max);
//	printf("%d\n", min);
//	return 0;
//}
//////////////////////////////////////4.元素查找
#include <stdio.h>
int main()
{
	int arr[10] = { 12,45,67,23,89,34,56,78,90,21 };
	int target = 0;
	int found = 0;
	printf("输入查找的数字");
	scanf("%d", &target);
	for (int i = 0; i < 10; i++)
	{
		if (arr[i] == target)
		{
			printf("找到元素%d,位置%d", arr[i], i);
			found = 1;
		}
	}
	if (!found)
	{
		printf("未找到\n");
	}
	return 0;
}