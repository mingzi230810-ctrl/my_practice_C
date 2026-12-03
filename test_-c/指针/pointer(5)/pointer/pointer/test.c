#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

//qsort函数的使用者得实现一个比较函数
//int int_cmp(const void* p1, const void* p2)
//{
//	return(*(int*)p1 - *(int*)p2);
//}
//
//void test1()
//{
//	int arr[] = { 1,3,5,7,9,2,4,6,8,0 };
//	int i = 0;
//	qsort(arr, sizeof(arr) / sizeof(arr[0]), sizeof(int), int_cmp);
//	for (i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
//
//
//struct Stu //学生
//{
//	char name[20];
//	int age;
//};
//
//
//int cmp_str_by_age(const void* p1,const void* p2)
//{
//	return ((struct Stu*)p1)->age - ((struct Stu*)p2)->age;
//}
////strcmp是库函数，是专门比较两个字符串大小的
//int cmp_str_by_name(const void* p1,const void* p2)
//{
//	return strcmp(((struct Stu*)p1)->name, ((struct Stu*)p2)->name);
//}
//
//
////按照名字来怕排
//void test3()
//{
//	struct Stu s[] = { {"zhangshan",20},{"lisi",30 },{"wangwu",15} };
//	int sz = sizeof(s) / sizeof(s[0]);
//	qsort(s, sz, sizeof(s[0]), cmp_str_by_name);
//}
////按照年龄来排
//
//
//void test2()
//{
//	struct Stu s[] = { {"zhangshan",20},{"lisi",30 },{"wangwu",15} };
//	int sz = sizeof(s) / sizeof(s[0]);//3
//	qsort(s, sz,sizeof(s[0]), cmp_str_by_age);
//}
//
//
//int main()
//{
//	test1();
//	test2();
//	test3();
//	return 0;
//}






int int_cmp(const void* p1, const void* p2)
{
	return(*(int*)p1 - *(int*)p2);
}

void Swap(char* buf1, char* buf2, size_t width)
{
	int i = 0;
	char tmp = 0;
	for (i = 0; i < width; i++)
	{
		tmp = *buf1;
		*buf1 = *buf2;
		*buf2 = tmp;
		buf1++;
		buf2++;
	}
}

void bubble_sort(void* base, size_t sz, size_t width, int(*cmpp)(const void* p1, const void* p2))
{
	int i = 0;
	for (i = 0; i < sz - 1; i++)
	{
		int j = 0;
		for (j = 0; j < sz - 1 - i; j++)
		{
			//if(arr[j] > arr[j+1])  交换
			if (cmpp((char*)base + j * width, (char*)base + (j + 1) * width))
			{
				//交换arr[j]   arr[j+1]
				Swap((char*)base + j * width, (char*)base + (j + 1) * width, width);
			}
		}
	}
}


void test4()
{
	int arr[] = { 1,3,5,7,9,2,4,6,8,0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	bubble_sort(arr, sz, sizeof(arr[0]), int_cmp);
}
int main()
{
	test4();
}