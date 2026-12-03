#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//交换两个值不创建第三个临时变量
int main()
{
	int a = 3;
	int b = -5;
	a = a ^ b;
	b = a ^ b;//a^b^b
	a = a ^ b;
	printf("%d %d", a, b);
	return 0;
}