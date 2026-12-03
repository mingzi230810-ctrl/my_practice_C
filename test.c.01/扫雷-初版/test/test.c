#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void mean()
{
	printf("*******************\n");
	printf("*****  1.play   ***\n");
	printf("*****  0.exit   ***\n");
	printf("*******************\n");
}
void play()
{
	char mine[ROWS][COLS];
	char show[ROWS][COLS];
	//初始化
	InitBoard(mine, ROWS, COLS, '0');
	InitBoard(show, ROWS, COLS, '*');
	//打印棋盘
	PrintBoard(show, ROW, COL);
	//排查雷（第一次翻开之后才布雷，保证第一下不会踩雷）
	FindBoard(mine, show, ROW, COL);
}
int main()
{
	srand((unsigned int)time(NULL));
	int input = 0;
	int ch = 0;
	do
	{
		mean();
		printf("请输入：");
		if (scanf("%d", &input) != 1)
		{
			printf("输入有误，请重新输入\n");
			while ((ch = getchar()) != '\n' && ch != EOF)
			{
			}
			input = -1;
			continue;
		}
		switch (input)
		{
		case 1:
			play();
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("选择有误，请重新输入\n");
			break;
		}
	} while (input);
	return 0;
}