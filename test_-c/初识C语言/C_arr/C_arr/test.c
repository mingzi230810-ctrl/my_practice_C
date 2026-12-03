#define _CRT_SECURE_NO_WARNINGS
//一维数组
//#include <stdio.h>
//int main()
//{
//	int arr[10] = {1,2,3,4,5,6,7,8,9,10};
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	for (int j = 0; j < 10; j++)
//	{
//		scanf("%d", &arr[j]);//arr中的一个元素要取地址，arr的话不需要
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//
//	return 0;
//}

//打印地址
//#include <stdio.h>
//int main()
//{
//	int arr[10] = {1,2,3,4,5,6,7,8,9,10};
//	for (int i = 0; i < 10; i++)
//	{
//		printf("arr[%d] = %p\n",i,&arr[i]);
//	}
//
//	return 0;
//}
//结论，数组在内存中是连续存放的

//
//#include <stdio.h>
//int main()
//{
//	int arr_1[10];
//	printf("%d", sizeof(arr_1));
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int arr_1[10];
//	char arr_2[] = "abcdef";
//	char arr_3[] = { 'a','b','c','d','e','f' };
//	printf("%d\n", sizeof(arr_1)/sizeof(arr_1[0]));//计算元素个数
//	printf("%d\n", sizeof(arr_2));//计算出来的值为7，是算上\0的
//	printf("%d", sizeof(arr_3));
//	return 0;
//}


//二维数组
//#include <stdio.h>
//int main()
//{
//	int arr1[3][5] = { 1,2 };//不完全初始化
//	int arr2[3][5] = { 0 };
//	int arr3[][4] = {1,2};//可以省略行，但是不可以省略列
//
//	int arr4[3][4] = { {1,2,3,4}, { 2,3,4,5 }, { 3,4,5,6, } };//标准初始化
//	printf("%d\n", arr4[0][0]);//下标从0开始
//	return 0;
//}

//二维数组的输入和输出
//#include <stdio.h>
//int main()
//{
//	int arr[3][5];
//	for (int i = 0; i < 3; i++)
//	{
//		//输入行
//		for (int j = 0; j < 5; j++)
//		{
//			//输入列
//			scanf("%d", &arr[i][j]);
//		}
//	}	
//	
//	for (int i = 0; i < 3; i++)
//	{
//		//打印行
//		for (int j = 0; j < 5; j++)
//		{
//			//打印列
//			printf("%d ", arr[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//二维数组在内存中的存储
//#include <stdio.h>
//int main()
//{
//	int arr[3][5] = {0};
//	for (int i = 0; i < 3; i++)
//	{
//		for (int j = 0; j < 5; j++)
//		{
//			printf("&arr[%d][%d] = %p\n", i, j, &arr[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}

