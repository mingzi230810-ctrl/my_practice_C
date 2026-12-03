#define _CRT_SECURE_NO_WARNINGS
//printf()可以制定占位符的输出格式
//限定宽度(最小宽度)
//#include <stdio.h>
//int main()
//{
//	printf("%5d\n", 12);//默认右对齐
//	printf("%-5d\n", 12);
//	printf("%5d\n", 123456);
//
//	printf("%12f\n", 123.45);
//	printf("%+d\n", 5);//前面加上+，会显示数的正负号；
//	printf("%+d\n", -5);
//
//	//限定小数点
//	printf("%f\n", 0.35);
//	printf("%.3f\n", 0.35);
//	printf("%10.3f\n", 0.35);//综合使用
//	printf("%*.*f\n",5,2,0.4);//可以用*代替
//
//	//输出部分字符串
//	printf("%.5s", "ab cdefghijk");
//
//	return 0;
//}


//scanf  原理是：用户的输入先放入缓存，等按下回车键时，按照占位符对缓存进行解读
#include <stdio.h>
//int main()
//{
//	int score = 0;
//	printf("请输入成绩:");
//	scanf("%d",&score);//scanf传递的不是值，而是地址
//	printf("成绩是 %d", score);
//	return 0;
//}

 
//int main()
//{
//	int i;
//	int j;
//	float x;
//	double y;//scanf在处理数值占位符时，会自动过滤掉空白字符（空格，制表符，换行符）
//	scanf("%d%d%f%f", &i, &j, &x, &y);//输入1 -20 3.4 -4.0e3；
//	printf("%d %d %f %f", i, j, x, y);
//	return 0;
//}


//int main()
//{
//	int x;
//	float y;
//	scanf("%d%f", &x,&y);//输入“   -13.4512# 0”
//	printf("%d %f\n", x, y);
//
//	//从-开始读取数据,读完-13会停下来，然后第二个读取浮点数，到#会停下来
//	return 0;
//}


//scanf的返回值是一个整数，表示成功读取的变量个数，没有读取或者匹配失败，会返回0
//在成功读取任何数据之前，发生了读取错误或者遇到读取到文件结尾，则返回常量EOF(-1)
//int main()
//{
//	int a = 0;
//	int b = 0;
//	float c = 0;
//	int r = scanf("%d%d%f", &a, &b, &c);
//
//	printf("a = %d,b = %d,c = %f\n", a, b, c);
//	printf("数量r = %d\n", r);//ctrl+z提前结束输入，输入三次会返回-1
//	return 0;
//}
 

//占位符
//%c不会忽略空白字符
//int main()
//{
//	//char a = 'w';
//	////scanf("%c",&a);
//	//scanf(" %c", &a);//强制跳过字符前面的空白字符
//	//printf("%c\n", a);
//	
//	
//	 
//  //scanf()遇到%s占位符，会在字符串变量末尾储存一个空字符\0
//	//%s从第一个非空白符号开始读起，直到遇到空白字符
//	char arr[11];
//	//scanf("%s", arr);
//	scanf("%[^\n]s", arr);//"%[^\n]s"读取一个字符串，直到遇到\n停止
//	printf("%s\n", arr);
//	
//	return 0;
//}


//int main()
//{
//	char name[11];//长度为11的字符数组
//	scanf("%10s", name);//表示最多输入十个字符，后面的字符将会被丢弃，这样就不会有数组溢出的风险
//	printf("%s\n", name);
//	return 0;
//}

//赋值忽略符
int main()
{
	int year = 0;
	int month = 0;
	int day = 0;
	//scanf("%d-%d-%d", &year, &month, &day);//输入格式为固定的 2026-6-2
	scanf("%d%*c%d%*c%d", &year, &month, &day);
	//%*c就是在占位符的百分号后面，加入了赋值忽略符*，表示这个占位符没有对应的变量，解读后不必返回

	printf("%d %d %d\n", year, month, day);
	return 0;
}