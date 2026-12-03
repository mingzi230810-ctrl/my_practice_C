#define _CRT_SECURE_NO_WARNINGS
//////////////////////////////////////// ////比较两个数的较大值
//#include<stdio.h>
//int get_max(x, y)
//{
//	return(x > y) ? (x) : (y);
//}
//int main()
//{
//	int num1 = 30;
//	int num2 = 20;
//	int max = get_max(num1, num2);
//	printf("%d\n", max);
//	return 0;
//}
//////////////////////////////////////////////交换两个整形变量
//#include<stdio.h>
// void exchange(int* px, int* py)
//{
//	 int z = 0;
//	z = *px;
//	*px = *py;
//	*py = z;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	exchange(&a, &b);
//	printf("交换后:a=%d b=%d",a,b);
//	return 0;
//}
////////////////////////////////////////////////判断i是否为素数
//是素数就打印
//拿2--i-1之间的数来试除i
// #include <stdio.h>
//int main()
//{
//	int num = 0;
//	int i = 0;
//	//for (i = 101; i <= 200; i++)
//	for (i = 101; i <= 200; i += 2)//除了2之外，大于1所有的偶数都不是素数
//	{
//		int j = 0;
//		int judge = 1;
//		for (j = 2; j <= i - 1; j++)
//		{
//			if (i % j == 0)
//			{
//				judge = 0;
//				break;
//			}
//		}
//		if (judge)
//		{
//			printf("%d ", i);
//			num++;
//		}
//	}
//	printf("\n%d", num);
//	return 0;
//}
// ///////////////////////////////////////////////简化
//#include<stdio.h>
//#include<math.h>
//int is_prime(int n)
//{
//	int j = 0;
//	for (j = 2; j <= sqrt(n); j++)
//	{
//		if (n % j == 0)
//		{
//			return 0;
//		}
//	}0
//	return 1;
//}
//int main()
//{
//	int i = 0;
//	int num = 0;
//	for (i = 101; i <= 200; i += 2)
//	{
//		int j = 0;
//		int prime = 1;
//
//		if (is_prime(i))
//		{
//			num++;
//			printf("%d ", i);
//		}
//	}
//	printf("\n素数个数：num = %d\n", num);
//	return 0;
//}
// //////////////////////////////////////////////////////判断是否为闰年
//#include<stdio.h>
//void my_year(int i)
//{
//	if (i % 400 == 0)
//	{
//		printf("是闰年\n");
//	}
//	else if(i % 4 == 0 && i % 100 != 0)
//	{
//		printf("是闰年\n");
//	}
//	else
//	{
//		printf("不是闰年\n");
//	}
//}
//int main()
//{
//	int year = 0;
//	printf("请输入需判断的年份<:");
//	scanf("%d", &year);
//	my_year(year);
//	return 0;
//}
///////////////////////////////////////////写一个函数，实现一个整型的有序数组的二分查找
//#include<stdio.h>
//int bi_se(int arr[],int sz,int k)
//{
//	int left = 0;
//	int right = sz - 1;
//	
//	while (left <= right)
//	{
//		int mid = left + (right - left) / 2;
//		if (arr[mid] == k)
//		{
//			return mid;
//		}
//		else if (arr[mid] > k)
//		{
//			right = mid - 1;
//		}
//		else
//		{
//			left = mid + 1;
//		}
//	}
//	return -1;
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9 };
//	int k = 7;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int ret = bi_se(arr, sz, k);
//	if (ret == -1)
//	{
//		printf("找不到");
//	}
//	else
//	{
//		printf("找到了<:%d", ret);
//
//	}
//
//	return 0;
//}
/////////////////////////////////////////////////////////////////递归函数
//#include<stdio.h>
//void print(long a)
//{
//	if (a > 9)
//	{
//		print(a / 10);
//	}
//	printf("%d", a % 10);
//
//}
//int main()
//{
//	long num = 0;
//	scanf("%ld", &num);
//	print(num);
//	return 0;
//}
///////////////////////////////////////////不创建临时变量，求字符串长度
//#include<stdio.h>
//int my_strlen(char *str)
//{
//	int count = 0;  ////////////计数
//	while (*str != '\0')
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
//int main()
//{
//	char arr[] = "abc";
//	int len = my_strlen(arr);
//	printf("%d\n", len);
//	return 0;
//}
// 
// 
//#include<stdio.h>
//int my_strlen(char* str)
//{
//	if (*str != '\0')
//		return 1 + my_strlen(str+1);
//	else
//		return 0;
//}
//int main()
//{
//	char arr[] = "abc";
//	int len = my_strlen(arr);
//	printf("%d\n", len);
//	return 0;
//}
// //////////////////////////////////////////////////////////////青蛙跳台阶
//#include <stdio.h>
//int frogJump(int n) {
//    if (n <= 1) return 1;
//    return frogJump(n - 1) + frogJump(n - 2);
//}
//
//int main() {
//    int n;
//    printf("请输入台阶数 n: ");
//    scanf("%d", &n);
//    printf("跳法总数: %d\n", frogJump(n));
//    return 0;
//}
// ///////////////////////////////////////n的阶乘
//#include <stdio.h>
//int factorial(int f)//5....1*2*3*4*5
// 
//{
//	if (f <= 1)
//	{
//		return 1;
//	}
//	else
//	{
//		return f * factorial(f - 1);
//	}
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	printf("%d", factorial(n));
//	return 0;
//}
//////////////////////////////////////////////////////////斐波那契数列
//#include <stdio.h>
//int Fib(int n)
//{
//	if (n == 1 || n == 2)
//	{
//		return 1;
//	}
//	int a = 1;
//	int b = 1;
//	int c = 0;
//	while (n >= 3)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//		n--;
//	}
//	return c;
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	int ret = Fib(n);
//	printf("%d", ret);
//	return 0;
//}

//////////////////////////////////////////////链式访问
//#include <stdio.h>
//int main()
//{
//	printf("%d", printf("%d", printf("%d", 43)));
//	//结果是啥？
//   //注：printf函数的返回值是打印在屏幕上字符的个数
//	return 0;
//}
// /////////////////////////////////////////
//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char arr[20] = "hello";
//	int ret = strlen(strcat(arr, "bit"));//这里介绍一下strlen函数
//	printf("%d\n", ret);
//	return 0;
//}
//////////////////////////////////////////////////字符串逆序（递归实现）
//#include <stdio.h>
//int main()
//{
//	char arr[] = {"abcdef"};//a b c d e f \0
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int left = 0;
//	int right = sz - 2;
//	while (left < right)
//	{
//		int tem = arr[left];
//		arr[left] = arr[right];
//		arr[right] = tem;
//		left++;
//		right--;
//	}
//	printf("%s", arr);
//	return 0;
//}
//（递归）1
//#include <stdio.h>
//int my_strlen(char* str)
//{
//	int count = 0;
//	while (* str != '\0')
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
//void reverse(char arr[], int left, int right)
//{
//	char tem = arr[left];
//	arr[left] = arr[right];
//	arr[right] = tem;
//	if (left < right)
//	{
//		reverse(arr, left + 1, right - 1);
//	}
//}
//int main()
//{
//	char arr[] = { "abcdef" };
//	int left = 0;
//	int right = my_strlen(arr) - 1;
//	reverse(arr, left, right);
//	printf("%s", arr);
//	return 0;
//}
//（递归）2
//#include <stdio.h>
//void reverse(char* str)
//{
//	char tem = *str;
//	int len = strlen(str);
//	*str = *(str + len - 1);
//	*(str + len - 1) = '\0';
//	if (strlen(str + 1) >= 2)
//	{
//		reverse(str + 1);
//	}
//	*(str + len - 1) = tem;
//}
//int main()
//{
//	char arr[] = { "abcdef" };
//	reverse(arr);//传的是第一个元素的地址
//	printf("%s", arr);
//	return 0;
//}
