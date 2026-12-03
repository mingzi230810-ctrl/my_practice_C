#define _CRT_SECURE_NO_WARNINGS
//字符串的结束标志是\0
//#include <stdio.h>
//int main()
//{
//	char arr1[] = "abc";
//	char arr2[] = {'a','b','c'};
//	char arr3[] = { 'a','b','c','\0' };
//	printf("%s\n", arr1);
//	printf("%c\n", arr1[1]);
//	printf("%s\n", arr2);
//	printf("%c\n", arr2[3]);//乱码
//	printf("%s\n", arr3);
//	printf("%c\n", arr3[3]);  //  \0是空字符（不是空格），ASCII码值是0
//	return 0;
//}



//#include <stdio.h>
//sizeof是专门用来测量操作符数的类型长度，单位字节
//sizeof的返回值的是类型或对象再内存中所占的字节数（所以说他是一个无符号整数）
//int main()
//{
//	int a = 0;
//	printf("%zd\n", sizeof(a));
//	printf("%zd\n", sizeof a);//表达式可以不带括号
//	printf("%zd\n", sizeof(int));//类型必须带括号
//	printf("%zd\n", sizeof(3 + 3.5));//int类型(4)+浮点型(8)--取大值
//	printf("%zd\n", sizeof 3 + 3);//--7
//	printf("%f\n", sizeof 3 + 3.4);//double类型需要%f
//	printf("%zu\n", sizeof 3);
//	short s = 0;
//	int b = 0;
//	printf("%zd\n", sizeof(s = b + 1));//不进行赋值
//	//	                 shaot int int  sizeof中表达式不计算
//	printf("%zd\n", sizeof s);
//	
//	size_t tabe = sizeof(_Bool);
//	printf("%zd", tabe);
//	return 0;
//}
