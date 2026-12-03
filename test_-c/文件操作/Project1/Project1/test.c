#define _CRT_SECURE_NO_WARNINGS


//#include<stdio.h>
//int main()
//{
//	int a = 10000;
//	FILE* pf = fopen("test.txt", "wb");
//	fwrite(&a, 4, 1, pf);//⼆进制的形式写到⽂件中
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}



//
//#include<stdio.h>
//int main()
//{
//	//打开文件
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen\n");
//		return 1;
//	}
//	printf("打开成功\n");
//	//读写文件
//
//
//	//关闭文件
//	fclose(pf);
//	pf = NULL;
//
//
//	return 0;
//}




//1.fputc
//#include<stdio.h>
//int main()
//{
//	FILE* pf = fopen("test.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	fputc('a', pf);
//	fputc('b', pf);	//也可以循环写入
//	fputc('c', pf);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}



//2.fgetc
//#include<stdio.h>
//int main()
//{
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		int c = fgetc(pf);
//		fputc(c, stdout);
//	}
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}


//3.feor 和 ferror
//#include<stdio.h>
//int main()
//{
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		int c = fgetc(pf);
//		if (c == EOF)
//		{
//			if (feof(pf))
//			{
//				printf("遇到文件末尾了\n");
//			}
//			else if (ferror(pf))
//			{
//				printf("读取发生错误\n");
//			}
//		}
//		else
//		{
//			fputc(c, stdout);
//		}
//	}
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}




//#include<stdio.h>
//int main()
//{
//	FILE* pf = fopen("test.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	int c = fgetc(pf);//读文件
//	if (c == EOF)
//	{
//		if (feof(pf))
//		{
//			printf("遇到文件末尾了\n");
//		}
//		else if (ferror(pf))
//		{
//			printf("读取发生错误\n");
//		}
//	}
//		else
//		{
//			fputc(c, stdout);
//		}
//	
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}




//4.fputs
//#include<stdio.h>
//int main()
//{
//	FILE* pf = fopen("test.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	fputs("abc\0def", pf);
//	fputs("hehe", pf);
//	fclose(pf);
//	pf == NULL;
//	return 0;
//}




//5.fgets
//#include <stdio.h>
//int main()
//{
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen");
//		return 1;
//	}
//	char arr1[] = "***************";
//	fgets(arr1, sizeof(arr1), pf);
//	char arr2[] = "***************";
//	fgets(arr2, sizeof(arr2), pf);
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}




//6.fprintf
//#include<stdio.h>
//struct Stu
//{
//	char name[30];
//	int age;
//	float score;
//};
//int main()
//{
//	struct Stu b = { "zhangsan",20,85.5f };
//	FILE* pf = fopen("test.txt", "w");
//	if (pf == NULL)
//	{
//		perror("fopen\n");
//		return 0;
//	}
//	fprintf(pf, "%s %d %f", b.name, b.age, b.score);
//	fclose(pf);
//	pf == NULL;
//
//	return 0;
//}


//7.fscanf
//#include<stdio.h>
//struct Stu
//{
//	char name[30];
//	int age;
//	float score;
//};
//int main()
//{
//	struct Stu s = { 0 };
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL)
//	{
//		perror("fopen\n");
//		return 0;
//	}
//	fscanf(pf, "%s %d %f", s.name, &(s.age), &(s.score));
//	fprintf(stdout, "%s %d %f\n", s.name, s.age, s.score);
//	
//	fclose(pf);
//	pf = NULL;
//
//	return 0;
//}


