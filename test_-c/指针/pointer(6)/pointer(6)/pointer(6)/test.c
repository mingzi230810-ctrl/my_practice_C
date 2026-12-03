#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int a = 10;
//	printf("%zu\n", sizeof(a));
//	printf("%zu\n", sizeof a);
//	printf("%zu\n", sizeof (int));
//	return 0;
//}



//#include <stdio.h>
//int main()
//{
//	char arr1[3] = { 'a', 'b', 'c' };
//	char arr2[] = "abc";
//	printf("%d\n", strlen(arr1));
//	printf("%d\n", strlen(arr2));
//	printf("%d\n", sizeof(arr1));
//	printf("%d\n", sizeof(arr2));
//	return 0;
//}


//一维数组
//#include<stdio.h>
//int main()
//{
//	int a[] = { 1,2,3,4 };
//	printf("%zu\n", sizeof(a));//16
//	printf("%zu\n", sizeof(a + 0));// 4/8
//	printf("%zu\n", sizeof(*a));//4
//	printf("%zu\n", sizeof(a + 1));// 4/8
//	printf("%zu\n", sizeof(a[1]));//4
//	printf("%zu\n", sizeof(&a));// 4/8
//	printf("%zu\n", sizeof(*&a));//16
//	printf("%zu\n", sizeof(&a + 1));// 4/8
//	printf("%zu\n", sizeof(&a[0]));// 4/8
//	printf("%zu\n", sizeof(&a[0] + 1));// 4/8
//}



//字符数组
//#include <stdio.h>
//int main()
//{
//	char arr[] = { 'a','b','c','d','e','f' };
//	printf("%zu\n", sizeof(arr));//6
//	printf("%zu\n", sizeof(arr + 0));// 4/8
//	printf("%zu\n", sizeof(*arr));//1
//	printf("%zu\n", sizeof(arr[1]));//1
//	printf("%zu\n", sizeof(&arr));// 4/8
//	printf("%zu\n", sizeof(&arr + 1));// 4/8
//	printf("%zu\n", sizeof(&arr[0] + 1));// 4/8
//	return 0;
//}



//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char arr[] = { 'a','b','c','d','e','f' };
//	printf("%zu\n", strlen(arr));//随机值
//	printf("%zu\n", strlen(arr + 0));//随机值
//	//printf("%zu\n", strlen(*arr));//arr
//	//printf("%zu\n", strlen(arr[1]));//arr
//	printf("%zu\n", strlen(&arr));//随机值
//	printf("%zu\n", strlen(&arr + 1));//随机值-6
//	printf("%zu\n", strlen(&arr[0] + 1));//随机值-1
//	return 0;
//}



//#include <stdio.h>
//int main()
//{
//	char arr[] = "abcdef";
//	printf("%zu\n", sizeof(arr));//7
//	printf("%zu\n", sizeof(arr + 0));// 4/8
//	printf("%zu\n", sizeof(*arr));//1
//	printf("%zu\n", sizeof(arr[1]));//1
//	printf("%zu\n", sizeof(&arr));// 4/8
//	printf("%zu\n", sizeof(&arr + 1));// 4/8
//	printf("%zu\n", sizeof(&arr[0] + 1));// 4/8
//	return 0;
//}





//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char arr[] = "abcdef";
//	printf("%zu\n", strlen(arr));//6
//	printf("%zu\n", strlen(arr + 0));//6
//	//printf("%zu\n", strlen(*arr));//arr
//	//printf("%zu\n", strlen(arr[1]));//arr
//	printf("%zu\n", strlen(&arr));//6
//	printf("%zu\n", strlen(&arr + 1));//随机值
//	printf("%zu\n", strlen(&arr[0] + 1));//5
//	return 0;
//}



//#include <stdio.h>
//int main()
//{
//	char* p = "abcdef";//把a的地址传给p
//	printf("%zu\n", sizeof(p));// 4/8
//	printf("%zu\n", sizeof(p + 1));// 4/8
//	printf("%zu\n", sizeof(*p));// 1
//	printf("%zu\n", sizeof(p[0]));// 1
//	printf("%zu\n", sizeof(&p));// 4/8
//	printf("%zu\n", sizeof(&p + 1));// 4/8
//	printf("%zu\n", sizeof(&p[0] + 1));// 4/8
//	return 0;
//}




//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char* p = "abcdef";
//	printf("%zu\n", strlen(p));//6
//	printf("%zu\n", strlen(p + 1));//5
//	//printf("%zu\n", strlen(*p));//arr
//	//printf("%zu\n", strlen(p[0]));//arr
//	printf("%zu\n", strlen(&p));//6
//	printf("%zu\n", strlen(&p + 1));//随机值-1
//	printf("%zu\n", strlen(&p[0] + 1));//5
//	return 0;
//}




//二维数组
//#include <stdio.h>
//int main()
//{
//	int a[3][4] = { 0 };
//	printf("%zu\n", sizeof(a));//48
//	printf("%zu\n", sizeof(a[0][0]));//4
//	printf("%zu\n", sizeof(a[0]));//16  a[0]是一维数组
//	printf("%zu\n", sizeof(a[0] + 1));// 4/8
//	printf("%zu\n", sizeof(*(a[0] + 1)));//4
//	printf("%zu\n", sizeof(a + 1));//4/8
//	printf("%zu\n", sizeof(*(a + 1)));//16
//	printf("%zu\n", sizeof(&a[0] + 1));// 4/8
//	printf("%zu\n", sizeof(*(&a[0] + 1)));//16
//	printf("%zu\n", sizeof(*a));//16
//	printf("%zu\n", sizeof(a[3]));//16
//	return 0;
//}





//#include <stdio.h>
//int main()
//{
//	int a[5] = { 1, 2, 3, 4, 5 };
//	int* ptr = (int*)(&a + 1);
//	printf("%d,%d", *(a + 1), *(ptr - 1));
//	return 0;
//}



//struct Test
//{
//	int Num;
//	char* pcName;
//	short sDate;
//	char cha[2];
//	short sBa[4];
//}*p = (struct Test*)0x100000;
//int main()
//{
//	printf("%p\n", p + 0x1);
//	printf("%p\n", (unsigned long)p + 0x1);
//	printf("%p\n", (unsigned int*)p + 0x1);
//	return 0;
//}





//#include <stdio.h>
//int main()
//{
//	int a[3][2] = { (0, 1), (2, 3), (4, 5) };
//	int* p;
//	p = a[0];
//	printf("%d", p[0]);
//	return 0;
//}




//假设环境是环境，程序输出的结果是啥？
//#include <stdio.h>
//int main()
//{
//	int a[5][5];
//	int(*p)[4];
//	p = a;
//	printf("%p,%d\n", &p[4][2] - &a[4][2], &p[4][2] - &a[4][2]);
//	return 0;
//}




//#include <stdio.h>
//int main()
//{
//	char* a[] = { "work","at","alibaba" };
//	char** pa = a;
//	pa++;
//	printf("%s\n", *pa);
//	return 0;
//}






//#include <stdio.h>
//int main()
//{
//	char* c[] = { "ENTER","NEW","POINT","FIRST" };
//	char** cp[] = { c + 3,c + 2,c + 1,c };
//	char*** cpp = cp;
//	printf("%s\n", **++cpp);
//	printf("%s\n", *-- * ++cpp + 3);
//	printf("%s\n", *cpp[-2] + 3);
//	printf("%s\n", cpp[-1][-1] + 1);
//	return 0;
//}





//#include <stdio.h>
//int main()
//{
//	int aa[2][5] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
//	int* ptr1 = (int*)(&aa + 1);
//	int* ptr2 = (int*)(*(aa + 1));
//	printf("%d,%d", *(ptr1 - 1), *(ptr2 - 1));
//	return 0;
//}
