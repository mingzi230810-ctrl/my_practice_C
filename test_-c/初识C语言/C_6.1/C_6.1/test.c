#define _CRT_SECURE_NO_WARNINGS
//赋值操作符
//#include <stdio.h>
//int main()
//{
//	int a = 100;//初始化
//	a = 200; //赋值
//	printf("%d\n", a);
//	
//	int b = 1;
//	int c = 2;
//	int d = 3;
//	d = c = b + 1;//连续赋值
//	printf("%d\n", d);
//	
//	int e = 3;
//	e += 2;//复合赋值符号 += -= *= /= %=  (>>= <<= &= |= ^=)
//	printf("%d\n", e);
//	return 0;
//}


//单目操作符 ++ -- + -
//#include <stdio.h>
//int main()
//{
//	int a = 2;
//	int b = a++;//后置++  先用后加
//	int c = ++a;//前置++  先加后用
//	printf("%d %d\n", b , c);
//
//	int m = 10;
//	int n = -m;
//	printf("%d", n);
//	return 0;
//}

//强制转换类型
//#include <stdio.h>
//int main()
//{
//	int a = 3.14;//类型不匹配
//	printf("%d\n", a);
//	int b = (int)3.14;//强制转换把浮点型转化为整型,只取整数
//	printf("%d\n", b);
//	return 0;
//}


//占位符
//#include <stdio.h>
//int main()
//{
//	int a = 3;
//	printf("There are %d(%d) people!\n", a, 4);
//	return 0;
//}
//占位符常用列举
//%c --字符 char
//%d --十进制整数(有符号的) int
//%f --浮点型 float f  double lf
//%hd --十进制shaort int类型
//%hu --unsigned short int类型
//%ld --十进制long int类型
//%lu --unsigned long int类型
//%lld --十进制long long int 类型
//%lf -- long double类型浮点数
//%p --指针
//%s --字符串
//%u --无符号整数
//%x --十六进制整数
//%zd --size_t类型
//%% --输出一个百分号