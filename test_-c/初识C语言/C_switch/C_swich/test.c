#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int i = 1;
//	int j = 1;
//	for (i = 1; i <= 9; i++)
//	{
//		for (j = 1; j <= i; j++)
//		{
//			printf("%d * %d ", i, j);
//		}
//		printf("\n");
//	}
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int arr[10];
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//   //int MAX = arr[0]; //定义一个最大值，这个方法比较好，独立的变量
//	for (int j = 0; j < 10; j++)
//	{
//		//跟arr[0]比较,假设目前这是最大的
//		if (arr[0] < arr[j])//如果找到比arr[0]还大的，就赋值给arr[0]
//		{
//			arr[0] = arr[j];
//		}
//	}
//	printf("%d", arr[0]);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	double minus = 0;
//	double positive = 0;
//	while (i <= 100)
//	{
//		i++;
//		if (i % 2 == 0)
//		{
//			minus += -1.0 / i;
//		}
//		else
//		{
//			positive += 1.0 / i;
//		}
//	}
//	double sum = minus + positive;
//	printf("%lf",sum);
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	//生成1-100的数
//	int i = 0;
//	int count = 0;
//	for (i = 1; i <= 100; i++)
//	{
//		if (i % 10 == 9)
//		{
//			count++;
//			printf("%d ", i);
//		}
//	}
//	printf("\n%d", count);
//	return 0;
//}
#include <stdio.h>
int main()
{
	int i = 0;
	for (i = 100; i <= 200; i++)
	{
		int met = 1;//放循环里面
		for (int j = 2;j < i; j++)
		{
			if (i % j == 0)//不是素数
			{
				met = 0;
				break;
			}
		}
		if (met)
		{
			printf("%d ", i);
		}
	}
	return 0;
}