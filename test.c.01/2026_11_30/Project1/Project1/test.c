#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//void print(int x)
//{
//	if (x > 9)
//	{
//		print(x / 10);
//	}
//	printf("%d ", x % 10);
//}
//int main()
//{
//	int input = 0;
//	scanf("%d", &input);
//	print(input);
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int i = 0;
//	int n = 0;
//	scanf("%d", &n);
//	int a = 0;
//	int b = 1;
//	int c = 0;
//	if (n == 0 || n == 1)
//		printf("%d", n);
//	if (n >= 2)
//	{
//		for (i = 2; i <= n; i++)
//		{
//			c = a + b;
//			a = b;
//			b = c;
//		}
//		printf("%d", c);
//	}
//	return 0;
//}




//#include<stdio.h>
//int Fib(int x)
//{
//	if (x == 0)
//		return x;
//	if (x == 1)
//		return x;
//	if (x >= 2)
//		return Fib(x - 1) + Fib(x - 2);
//}
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	int sum = Fib(n);
//	printf("%d", sum);
//	return 0;
//}



//#include<stdio.h>
//int Find(int arr[],int n,int left,int right)
//{
//	if (left > right)
//		return -1;
//	int mid = left + (right - left) / 2;
//	if (arr[mid] == n)
//		return mid;
//	else if(arr[mid] < n)
//		return Find(arr, n, mid + 1, right);
//	else
//		return Find(arr, n, left, mid - 1);
//}
//int main()
//{
//	int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
//	int n = 7;
//	int m = sizeof(arr) / sizeof(arr[0]) - 1;
//	int result = Find(arr,n,0,m);
//	if (result != -1)
//	{
//		printf("找到了，下标为: %d\n", result);
//	}
//	else
//	{
//		printf("找不到\n");
//	}
//	return 0;
//}



//#include<stdio.h>
//void Hanoi(int n,char a,char b,char c)
//{
//	if (n == 1)
//	{
//		printf("%c -> %c\n", a, b);
//		return;
//	}
//	Hanoi(n - 1, a, c, b);
//	printf("%c -> %c\n", a, c);
//	Hanoi(n - 1, b, a, c);
//}
//int main()
//{
//	int n;
//	scanf("%d", &n);
//	Hanoi(n,'a','b','c');
//	return 0;
//}




//传值调用和传址调用
//#include<stdio.h>
////void swap(int x, int y)
////{
////	int z = x;
////	x = y;
////	y = z;
////}
//void swap(int* x, int* y)
//{
//	int z = *x;
//	*x = *y;
//	*y = z;
//}
//int main()
//{
//	int a = 10;
//	int b = 20;
//	printf("%d %d\n",a,b);
//	//swap(a, b);传值调用
//	swap(&a, &b);//传址调用
//	printf("%d %d\n",a,b);
//	return 0;
//}



//模拟实现strlen
#include<stdio.h>






//size_t my_strlen(char* p)
//{
//	int count = 0;
//	while (*p != '\0')
//	{
//		p++;
//		count++;
//	}
//	return (size_t)count;
//}
//int main()
//{
//	char arr[] = "abcdef";
//	size_t len = my_strlen(arr);
//	printf("%zu\n", len);
//	return 0;
//}



//#include<stdio.h>
//size_t my_strlen(char* pa)
//{
//	//先把指针备份一份，在起始位置
//	char* pb = pa;
//	//把pb移到\0的位置
//	while (*++pb)
//		;
//	return (size_t)(pb - pa);
//}
//int main()
//{
//	char arr[] = "abcdefg";
//	size_t len = my_strlen(arr);
//	printf("%zu\n", len);
//	return 0;
//}



//二级指针
#include<stdio.h>
void pointer(int** paa)
{
	printf("%p\n", (void*)*paa);
	printf("%d\n", **paa);
}
int main()
{
	int a = 0;
	int* pa = &a;
	int** paa = &pa;
	pointer(paa);
	return 0;
}