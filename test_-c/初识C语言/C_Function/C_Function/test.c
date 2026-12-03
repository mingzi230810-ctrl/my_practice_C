#define _CRT_SECURE_NO_WARNINGS
//加法函数
//#include <stdio.h>
//int Add(int x, int y)//形参:临时拷贝，如果不调用就不占用空间
//{
//	return x + y;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int z = Add(a,b);//实参
//	printf("%d", z);
//	return 0;
//}
//return语句
//return后面可以是一个数值，也可以是一个表达式，如果是表达式，先执行表达式，在返回表达式的结果
//return后面可以什么都没有，适用于void类型返回情况



//#include <stdio.h>
//void set_arr(int arr[], int sz)//一维数组传参，数组大小可以不写
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		arr[i] = -1;
//	}
//}
//void print_arr(int arr[],int sz)
//{
//	for (int i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	set_arr(arr,sz);
//	print_arr(arr,sz);
//	return 0;
//}