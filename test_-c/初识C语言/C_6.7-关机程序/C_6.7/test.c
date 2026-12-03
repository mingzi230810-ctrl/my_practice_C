#define _CRT_SECURE_NO_WARNINGS
//写一个关机程序
//功能:
//程序运行起来后，电脑就倒计时1分钟关机
///如果在1分钟内输入:我是猪，就取消
//不输入的话，1分钟后就关机

//system是一个函数，这个函数是用来执行命令的

//shutdown -s(用来关机的)
//shutdown -s -t 120 (用来设置秒数的)
//shutdown -a (用来取消关机的)

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
	char input[20] = { 0 };
	system("shutdown -s -t 60");
again:
	printf("请在六十秒内输入我是猪，否则会自动关机\n");
	scanf("%s", input);
	//strcmp用来判断两个字符串是否相等，相等返回0
	if (strcmp(input, "我是猪") == 0)
	{
		system("shutdown -a");
	}
	else
	{
		printf("输入错误\n");
		goto again;
	}

	return 0;
}
