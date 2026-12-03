#define _CRT_SECURE_NO_WARNINGS
//生成随机数  rand函数(生成的是伪随机数)
//#include <stdio.h>
//#include <stdlib.h>
//int main()
//{
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());//由此可见，每次生成的参数都是一致的，说明他的底层种子参数没变
//	return 0;
//}


//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//int main()
//{
//	srand((unsigned int)time(NULL));//unisgned的目的是，因为time返回的类型是time_t类型，需要强制转换成unsigned int类型
//	//srand不需要一直调用，执行一次就可以
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	printf("%d\n", rand());
//	return 0;
//}


//实现猜数字游戏
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void menu()
{
	printf("**********************\n");
	printf("******* 1.play *******\n");
	printf("******* 0.over *******\n");
	printf("**********************\n");
}
void game()
{
	int r = rand() % 100 + 1;//0-100
	int guess = 0;
	printf("请猜数字>:");
	while(1)
	{
		scanf("%d", &guess);
		if (guess > r)
		{
			printf("猜大了\n");
		}
		else if (guess < r)
		{
			printf("猜小了\n");
		}
		else
		{
			printf("猜对了\n");
			break;
		}
	}

}
int main()
{
	srand((unsigned int)time(NULL));
	int select = 0;//select:选择
	do
	{
		menu();//打印开始面板
		printf("请选择>:");
		scanf("%d", &select);
		switch (select)
		{
		case 1:
		{
			game();
			break;
		}
		case 0:
		{
			printf("game over\n");
			break;
		}
		default:
		{
			printf("输入错误，请重新输入\n");
			break;
		}
		}
	} while (select);
	return 0;
}