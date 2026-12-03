#define _CRT_SECURE_NO_WARNINGS
//请简述⼤端字节序和⼩端字节序的概念，设计⼀个⼩程序来判断当前机器的字节序。（10分） - 百度笔试题
#include<stdio.h>
//int check_sys()
//{
//	int i = 1;
//	return (*(char*)&i);
//}
//int main()
//{
//	int ret = check_sys();
//	if (ret == 1)
//	{
//		printf("小端\n");
//	}
//	else
//	{
//		printf("大端\n");
//	}
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	char a = -1;
//	signed char b = -1;
//	unsigned char c = -1;
//	//100000000 00000000 00000000 00000001-源码
//	//111111111 11111111 11111111 11111110-反码
//	//111111111 11111111 11111111 11111111-补码
//	//有符号的按符号位提升，无符号的按0提升
//	//得到 11111111
//	//无符号补0 
//	//00000000 00000000 00000000 11111111 - 整型提升后的值-255
//	printf("a = %d, b = %d, c = %d", a, b, c);
//	return 0;
//}




//#include <stdio.h>
//int main()
//{
//	char a = -128;
//	//10000000 00000000 00000000 10000000
//	//11111111 11111111 11111111 01111111
//	//11111111 11111111 11111111 10000000-补码
//	//char只能得到  10000000
//	//整型提升
//	//11111111 11111111 11111111 10000000
//	printf("%u\n", a);
//	//%u输出无符号整型
//	return 0;
//}



//#include <stdio.h>
//#include <string.h>
//int main()
//{
//	char a[1000];//-128到127
//	int i;
//	for (i = 0; i < 1000; i++)
//	{
//		a[i] = -1 - i;
//	}
//	//a[-1],a[-2],a[-3]....一直到a[-128],当i==129时，cahr类型的会整型提升，然后回到a[127],a[126]....一直到a[0],此时i为255(值为0也就是\0，结束)
//	printf("%d", strlen(a));
//	return 0;
//}




//#include <stdio.h>
////X86环境⼩端字节序
//int main()
//{
//	int a[4] = { 1, 2, 3, 4 };
//	int* ptr1 = (int*)(&a + 1);
//	int* ptr2 = (int*)((int)a + 1);
//	printf("%x, %x", ptr1[-1], *ptr2);
//	return 0;
//}




#include <stdio.h>

int main()
{
	int n = 9;
	float* pFloat = (float*)&n;//float、double、long double类型。
	printf("n的值为：% d\n", n);
	printf("*pFloat的值为：% f\n", *pFloat);

	*pFloat = 9.0;
	printf("n的值为：% d\n", n);
	printf("*pFloat的值为：% f\n", *pFloat);
	return 0;
}
