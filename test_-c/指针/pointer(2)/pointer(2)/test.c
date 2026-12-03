#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int m = 10;
//	m = 20;
//	//m是可以被修改的
//	const int n = 0;
//	n = 10;
//	//n是不可以被修改的
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	const int n = 0;
//	printf("%d\n", n);
//	int* pn = &n;
//	*pn = 10;
//	printf("%d\n", n);
//	return 0;
//}


//void test1()
//{
//	int n = 0;
//	int m = 0;
//	int* p = &n;
//	*p = 1;
//	p = &m;//原来p指向n，现在指向m
//}
//void test2()
//{
//	int n = 0;
//	int m = 0;
//	const int* p = &n;
//	*p = 1;//显而易见，修饰的变量不能被变
//	p = &m;
//}
//void test3()
//{
//	int n = 0;
//	int m = 0;
//	int* const p = &n;
//	*p = 1;
//	p = &m;//显而易见，指向n的地址不可以在指向m
//}
//void test4()
//{
//	int n = 10;
//	int m = 20;
//	int const* const p = &n;
//	*p = 20; //ok?
//	p = &m;  //ok?
//}
//
//
//#include<stdio.h>
//int main()
//{
//	//测试无const修饰的情况
//	test1();
//	//测试const放在*左边的情况
//	test2();
//	//测试const放在*右边的情况
//	test3();
//	//测试const两边
//	test4();
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int* p;
//	*p = 10;
//	return 0;
//}


//#include<stdio.h>
//int main()
//{
//	int arr[10] = { 0 };
//	int* p = &arr[0];
//	int i = 0;
//	for (i = 0; i <= 10; i++)
//	{
//		*(p++) = i;
//	}
//	return 0;
//}


//int* test()
//{
//	int n = 0;
//	return &n;
//}
//void over()
//{
//	int x = 1000;
//}
//#include<stdio.h>
//int main()
//{
//	int* p = test();
//	over();
//	printf("%d\n", *p);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int num = 10;
//	int* p1 = &num;
//	int* p2 = NULL;
//	return 0;
//}



//#include <stdio.h>
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int i = 0;
//	int* p = &arr[0];
//	for (i = 0; i < 10;i++)
//	{
//		*(p++) = i;
//	}
//	//此时p已经越界了，可以设置p为NULL
//	p = NULL;
//	//下次使用的时候，判断p不为NULL再使用
//	//...
//	p = &arr[0];//重新让p获得地址
//	if (p != NULL)
//	{
//
//	}
//	return 0;
//}
 
 
 
//#include<stdio.h>
//#include<assert.h>
//int my_strlen(char* str)
//{
//	int count = 0;
//	assert(str);
//	while (*str)
//	{
//		str++;
//		count++;
//	}
//	return count;
//}
//int main()
//{
//	int len = my_strlen("abcdef");
//	printf("%d\n", len);
//	return 0;
//}


//#include <stdio.h>
//void Swap(int* x, int* y)
//{
//	int tmp = 0;
//	tmp = *x;
//	*x = *y;
//	*y = tmp;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);	
//	//交换前
//	printf("%d %d\n", a, b);
//	Swap(&a,&b);
//	//交换后
//	printf("%d %d\n", a, b);
//	return 0;
//}
