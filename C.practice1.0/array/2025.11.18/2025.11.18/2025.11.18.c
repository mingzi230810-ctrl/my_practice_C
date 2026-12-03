#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	char arr1[4] = {0};
//	int arr2[] = { 1,2,3,4,5 };
//	int arr3[] = { 'a','b','c','d' };
//	char arr4[] = "abcd";
//	int sz1 = sizeof(arr3) / sizeof(arr3[0]);
//	int sz2 = sizeof(arr4) / sizeof(arr4[0]);
//	printf("%d\n", sz1);
//	printf("%d", sz2);
//	return 0;
//}
// //数组部分未定义
//#include <stdio.h>
//int main() {
//    int arr[5] = { 1, 2, 3 };
//    for (int i = 0; i < 5; i++)
//    {
//        printf("%d ", arr[i]);
//    }
//    return 0;
//}
//数组越界
//#include <stdio.h>
//int main() {
//    int arr[3] = { 10, 20, 30 };
//    for (int i = 0; i <= 3; i++) {
//        printf("%d ", arr[i]);
//    }
//    return 0;
//}
//数组作为函数参数
//数组名作为参数传递时，传递的是数组首地址
//函数内修改数组会影响原数组
//数组作为函数参数会退化为指针
//#include <stdio.h>
//void modify(int a[]) {
//    a[0] = 100;
//    a[1] = 99;
//    *(a+2) = 88;
//}
//
//int main() {
//    int arr[] = { 1, 2, 3, 4, 5 };
//    modify(arr);
//    printf("%d %d %d\n", arr[1],arr[0],arr[2]);
//    return 0;
//}
////////////////////////////////////////////////////////////////////冒泡排序
//#include <stdio.h>
//void bubble_sort(int arr[],int sz)
//{
//	for (int i = 0; i < sz-1; i++)//九趟冒泡排序
//	{
//		//实现一趟冒泡排序
//		for (int j = 0; j < sz - 1 - i; j++)//进行完一趟少一个元素，十个元素一共九对，需要排序九次，进行完一趟减一次
//		{
//			if (arr[j] > arr[j + 1])//如果第一个元素比第二个元素大，就交换，接着比较第二个和第三个，循环下去
//			{
//				int tem = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = tem;
//			}
//		}
//	}
//}
//int main()
//{
//	int arr[10] = { 1,3,2,6,5,8,9,7,0,4 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bubble_sort(arr,sz);
//	for (int i = 0; i < sz; i++)
//	{
//		printf("%d	", arr[i]);
//	}
//	return 0;
//}
// //////////////////////////////////////////////////////////////函数pow
//#include <stdio.h>
//#include <math.h>
//int main()
//{
//	double abb = pow(2, -4);
//	//double abb = pow(2,0);//返回1
//	//double abb = pow(0.0, 0.0);//返回1
//	//double abb = pow(0, -1);//返回inf
//	printf("%lf", abb);
//	return 0;
//}
