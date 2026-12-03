#define _CRT_SECURE_NO_WARNINGS
//结构体变量的创建和初始化
//#include<stdio.h>
//struct Stu
//{
//	char name[20];
//	int age;
//	char sex[10];
//	char id[20];
//};
//int main()
//{
//	struct Stu s = { "zhangsan",20,"man","11111111" };
//	printf("%s\n", s.name);
//	printf("%d\n", s.age);
//	printf("%s\n", s.sex);
//	printf("%s\n", s.id);
//	return 0;
//}




//
//#include<stdio.h>
////练习1
//struct S1
//{
//	char c1;
//	int i;
//	char c2;
//};
//printf("%zu\n", sizeof(struct S1));
////练习2
//struct S2
//{
//	char c1;
//	char c2;
//	int i;
//};
//printf("%zu\n", sizeof(struct S2));
////练习3
//struct S3
//{
//	double d;
//	char c;
//	int i;
//};
//printf("%zu\n", sizeof(struct S3));
////练习4结构体嵌套问题
//
//struct S4
//{
//	char c1;
//	struct S3 s3;
//	double d;
//};
//printf("%zu\n", sizeof(struct S4));





//#include<stdio.h>
////联合体声明
//union Un
//{
//	char c;
//	int i;
//};
//int main()
//{
//	//联合变量的定义
//	union Un u = { 0 };
//	printf("%zu\n", sizeof(u));
//	printf("%p\n", &(u.i));
//	printf("%p\n",&(u.c));
//	printf("%p\n",&u);
//	return 0;
//}



//#include<stdio.h>
//union Un1
//{
//	char c[5];
//	int i;
//};
//union Un2
//{
//	short c[7];
//	int i;
//};
//int main()
//{
//	printf("%zu\n", sizeof(union Un1));
//	printf("%zu\n", sizeof(union Un2));
//	return 0;
//}






//节省空间时
//struct gift_list
//{
//	int stock_number;//库存量
//	double price;//定价
//	int item_type;//商品类型
//	union {
//		struct 
//		{
//			char title[20];//书名
//			char author[20];//作者
//			int num_pages;//⻚数
//		}book;
//		struct
//		{
//			char design[30];//设计
//		}mug;
//		struct
//		{
//			char design[30];//设计
//				int colors;//颜⾊
//				int sizes;//尺⼨
//		}shirt;
//	}item;
//};




//联合体判断大小端
//#include<stdio.h>
//union Un
//{
//	char i[1];
//	int a;
//}un;
//int main()
//{
//	un.a = 0x1122;
//
//	if ((un.i[0]) == 34)
//		printf("小端\n");
//	else
//		printf("大端\n");
//	return 0;
//}