#define _CRT_SECURE_NO_WARNINGS
//#include<stdlib.h>
//#include<stdio.h>
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	int *ptr = (int*)malloc(num * sizeof(int));
//	if (ptr != NULL)
//	{
//		int i = 0;
//		for (i = 0; i < num; i++)
//		{
//			*(ptr + i) = 0;
//		}
//	}
//	else
//	{
//		perror("malloc");
//		return 1;
//	}
//	free(ptr);
//	ptr = NULL;
//	return 0;
//}




//#include<stdlib.h>
//#include<stdio.h>
//int main()
//{
//	int* p = (int*)calloc(10, sizeof(int));
//	if (NULL != p)
//	{
//		int i = 0;
//		for (i = 0; i < 10; i++)
//		{
//			printf("%d ", *(p + i));
//		}
//	}
//
//	free(p);
//	p = NULL;
//	return 0;
//}



//#include<stdio.h>
//#include<stdlib.h>
//int main()
//{
//	int* ptr = (int*)malloc(10 * sizeof(int));
//	if (ptr != NULL)
//	{
//		开辟成功，使用空间
//	}
//	else
//	{
//		return 1;
//	}
//	空间扩展
//	1,直接将realloc的返回值放到ptr中
//	ptr = (int*)realloc(ptr, 1000);
//	危险！！！如果内存分配失败，realloc会直接返回NULL，如果直接写成这种，ptr就变成了NULL，原本的地址会丢失，造成内存泄漏（找不到也无法释放）
//	int* p = realloc(ptr, 1000);
//	if (p != NULL)
//	{
//		ptr = p;
//		p = NULL;
//	}
//	使用新开辟的空间
//	free(ptr);
//	ptr = NULL;
//	return 0;
//}



//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//void GetMemory(char* p)//局部变量，p出了函数销毁
//{
//	p = (char*)malloc(100);
//}
//void Test(void)
//{
//	char* str = NULL;
//	//GetMemory(str);//传的是str这个地址的值！！！（传值调用）
//	strcpy(str, "hello word");
//	printf(str);
//}
//int main()
//{
//	Test();
//	return 0;
//}


////修改
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//void GetMemory(char** p)
//{
//	*p = (char*)malloc(100);
//}
//void Test(void)
//{
//	char* str = NULL;
//	GetMemory(&str);
//	strcpy(str, "hello world");
//	printf(str);
//	free(str);
//	str = NULL;
//}
//int main()
//{
//	Test();
//	return 0;
//}




#include<stdio.h>
#include<stdlib.h>
typedef struct st_type
{
	int i;
	int a[];
}type_a;
int main()
{
	int i = 0;
	type_a* p = (type_a*)malloc(sizeof(type_a) + 100 * sizeof(int));
	//业务处理
	p->i = 100;
	for (i = 0; i < 100; i++)
	{
		p->a[i] = i;
	}
	free(p);
	p = NULL;
	return 0;
}