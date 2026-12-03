#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	printf("&arr[0]  =%p\n",&arr[0]);
//	printf("arr      =%p\n",arr);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	printf("&arr[0]    =%p\n", &arr[0]);
//	printf("&arr[0]+1  =%p\n", &arr[0] + 1);
//	printf("arr        =%p\n", arr);
//	printf("arr+1      =%p\n", arr + 1);
//	printf("&arr       =%p\n", &arr);
//	printf("&arr+1     =%p\n", &arr + 1);//跳过了整个数组元素地址
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int arr[10] = {0};
//	int* parr = arr;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int i = 0;
//	for (i = 0;i < sz;i++)
//	{
//		scanf("%d", parr + i);
//	}
//
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", *(parr + i));
//		printf("%d ",parr[i]);
//	}
//	return 0;
//}



//冒泡排序
//降序
//#include<stdio.h>
//void bubble_sorting(int* parr, int sz)
//{
//	int i = 0;
//	int count = 0;
//	for (i = 0; i < sz - 1; i++)//需要进去九趟
//	{
//		int j = 0;
//		for (j = 0; j < sz - 1 - i; j++)
//		{
//			count++;
//			if (parr[j] > parr[j + 1])
//			{
//				int tmp = parr[j];
//				parr[j] = parr[j + 1];
//				parr[j + 1] = tmp;
//			}
//		}
//	}
//	printf("%d\n", count);
//}
//int main()
//{
//	int arr[] = { 5,6,2,3,6,7,8,9,10,11 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bubble_sorting(arr,sz);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}




//冒泡排序（优化）
//降序
//#include<stdio.h>
//void bubble_sorting(int* parr, int sz)
//{
//	int i = 0;
//	int count = 0;
//	for (i = 0; i < sz - 1; i++)//需要进去九趟
//	{
//		int j = 0;
//		int flag = 1;//假设这一趟有序
//		for (j = 0; j < sz - 1 - i; j++)
//		{
// 			count++;
//			if (parr[j] > parr[j + 1])
//			{
//				flag = 0;//发生交换，这一趟无序
//				int tmp = parr[j];
//				parr[j] = parr[j + 1];
//				parr[j + 1] = tmp;
//			}
//		}
//		if (flag == 1)
//			break;//这一趟没交换，说明后面都不需要排序了，以及是有序的
//	}
//	printf("%d\n", count);
//}
//int main()
//{
//	int arr[] = {5,6,2,3,6,7,8,9,10,11};
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bubble_sorting(arr, sz);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

//
//二级指针
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int *pa = &a;
//	int** ppa = &pa;
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int arr1[] = { 1,2,3,4,5 };
//	int arr2[] = { 2,3,4,5,6 };
//	int arr3[] = { 3,4,5,6,7 };
//	//数组名是首元素的地址，类型是int*，就可以放在parr数组里
//	int* parr[3] = { arr1,arr2,arr3 };
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			printf("%d ", parr[i][j]);
//		}
//	}
//
//	return 0;
//}