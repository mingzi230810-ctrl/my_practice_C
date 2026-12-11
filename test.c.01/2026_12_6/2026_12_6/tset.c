#define _CRT_SECURE_NO_WARNINGS
//结构体的声明、定义、初始化
 
//#include<stdio.h>
//声明
//struct Student
//{
//	char name[20];
//	int age;
//	char id[20];
//};
//int main()
//{
//	//定义
//	struct Student s1 = {"zhangsan",20,"123456"};//顺序初始化
//	struct Student s2 = {.id = "123456",.age = 20,.name = "lisi"}; //指定初始化
//	//直接访问
//	printf("%d\n", s1.age);
//	printf("%s\n", s2.name);
//	//通过指针访问
//	struct Student* p = &s1;
//	//printf("%d\n", *(p + 1));//错误！！！p是s1这个结构体的指针，+1跳过整个结构体，越界访问了
//	printf("%d\n", (*p).age);
//	return 0;
//}



//结构体传参
//#include<stdio.h>
//struct family
//{
//	int person;
//	char name[];
//};
////传结构体
//void my_struct1(struct family s)
//{
//	printf("%d", s.person);
//}
//
////传结构体地址：地址只占用4或8个字节
//void my_struct2(struct family* ps)
//{
//
//}
//int main()
//{
//	struct family fam = { 4,"mm" };
//	//my_struct(fam);
//	my_family2(&fam);
//	return 0;
//}


//大小端判断
//#include<stdio.h>
//estimate(int *p)
//{
//	if (*((char*)p) == 1)
//		printf("小端");
//	else
//		printf("大端");
//}
//int main()
//{
//	int a = 0x11223344;
//	int b = 1;
//	//00 00 00 01
//	//如果是小端：01 00 00 00
//
//	estimate(&b);
//	return 0;
//}



//左移操作符
//#include<stdio.h>
//int main()
//{
//	int num = 10;
//	int NumLeft1 = num << 1;
//	printf("%d ", num);
//	printf("%d ", NumLeft1);
//	//00000000000000000000000000001010   10的补码
//	//00000000000000000000000000010100   左边丢弃，右边补零，num的结果，num不变
//	return 0;
//}



//#include<stdio.h>
//int main()
//{
//	int num = 10;
//	int NumRight1 = num >> 1;
//	printf("%d ",NumRight1);
//	//00000000000000000000000000001010
//	//00000000000000000000000000000101
//	return 0;
//}


//&
//#include<stdio.h>
//int main()
//{
//	int num1 = -5;
//	int num2 = 7;
//	printf("%d", num1 & num2);
//	//-3的补码
//	//10000000000000000000000000000101
//	//11111111111111111111111111111010
//	//11111111111111111111111111111011
//
//	//7的补码
//	//00000000000000000000000000000111
//
//	//按位与（有0则0，两个同时为1才为1）
//	//11111111111111111111111111111011
//	//00000000000000000000000000000111
//	//00000000000000000000000000000011  -> 3
//	return 0;
//}


//|
//#include<stdio.h>
//int main()
//{
//	int num1 = -5;
//	int num2 = 7;
//	printf("%d", num1 | num2);
//	//-3的补码
//	//10000000000000000000000000000101
//	//11111111111111111111111111111010
//	//11111111111111111111111111111011
//
//	//7的补码
//	//00000000000000000000000000000111
//	
//	//按位或（有1则1，两个同时为0才为0）
//	//11111111111111111111111111111011
//	//00000000000000000000000000000111
//	//11111111111111111111111111111111   最高位是1，负数
//	//取反，+1
//	//10000000000000000000000000000000
//	//10000000000000000000000000000001  -> -1
//	return 0;
//}



//不创建临时变量，实现两个正数交换
//#include<stdio.h>
//int main()
//{
//	//说明：位运算的特点不改变自身
//	//异或运算特点：1.a^a = 0  2.a^0 = a  3.a^b^a == a^a^b
//	int a = 10;
//	int b = 20;
//	a = a ^ b;
//	b = a ^ b;//b = a^b^b == a,把a给b，此时改变了b
//	a = a ^ b;//a = a^b == a^b^b==a^b^a == b
//	return 0;
//}




//编写代码实现：求⼀个整数存储在内存中的⼆进制中1的个数
//方法一：针对负数失效
//#include<stdio.h>
//int main()
//{
//	int num = 10;
//	int count = 0;
//	while (num)
//	{
//		if (num % 2 == 1)//二进制%2得到最后一位
//			count++;
//		num /= 2;//去掉一位
//	}
//	printf("%d", count);
//	return 0;
//}

//方法二：不管有几个1，一定会循环32次
//#include<stdio.h>
//int main()
//{
//	int num = -1;
//	int i = 0;
//	int count = 0;
//	for (i = 0; i < 32; i++)
//	{
//		if (num & (1 << i))
//			count++;
//	}
//	printf("%d", count);
//	return 0;
//}

//方法三：有几个1，就循环几次
//#include<stdio.h>
//int main()
//{
//	int num = -1;
//	int i = 0;
//	int count = 0;
//	while (num)
//	{
//		count++;
//		num = num & (num - 1);
//	}
//	printf("%d", count);
//
//	return 0;
//}


//⼆进制位置0或者置1操作符
//编写代码将13的⼆进制序列的第5位修改为1，然后再改回0
//#include<stdio.h>
//int main()
//{
//	int a = 13;
//	a = a | (1 << 4);
//	printf("%d ", a);
//	a = a & ~(1 << 4);
//	printf("%d", a);
//	return 0;
//}







//冒泡排序
//#include<stdio.h>
//size_t bubble_sort(int* pa, size_t sz)
//{
//	int count = 0;
//	int i = 0;
//	int flag = 1;//1表示已经是排好的
//	for (i = 0; i < sz-1; i++)//排序的趟数；一趟解决一个数，所以需要排n-1
//	{
//		int flag = 1;
//		int j = 0;
//		for (j = 0; j < sz - 1 - i; j++)//排序的次数，第一趟进去需要对比9次，第二次进去需要对比8次，以此类推
//		{
//			if (pa[j] > pa[j+1])//如果前面的大于后面的数字，交换位置
//			{
//				flag = 0;//进入循环就是没排好
//				count++;
//				int tem = 0;
//				tem = pa[j];
//				pa[j] = pa[j + 1];
//				pa[j + 1] = tem;
//			}
//		}
//		if (flag)
//			break;
//	}
//	return count;
//}
//int main()
//{
//	int arr[] = { 3,5,2,1,4,8,7,6,9,10 };
//	size_t sz = sizeof(arr) / sizeof(arr[0]);
//	size_t count = bubble_sort(arr, sz);
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n%d", count);
//	return 0;
//}



//二维数组传参
//#include<stdio.h>
//void test(int (*p)[5], int x, int y)
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i < x; i++)
//	{
//		for (j = 0; j < y; j++)
//		{
//			printf("%d ", *(*(p + i) + j));
//		}
//		printf("\n");
//	}
//}
//int main()
//{
//	int arr[3][5] = { {1,2,3,4,5},{2,3,4,5,6},{3,4,5,6,7} };
//	test(arr,3,5);
//	return 0;
//}



//指针数组模拟二维数组
//#include<stdio.h>
//int main()
//{
//	int arr1[] = { 1,2,3,4,5 };
//	int arr2[] = { 2,3,4,5,6 };
//	int arr3[] = { 3,4,5,6,7 };
//	//数组名是首元素地址，int*类型，就可以放在parr数组中
//	int* parr[] = { arr1,arr2,arr3 };
//	return 0;
//}