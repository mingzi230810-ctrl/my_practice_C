#define _CRT_SECURE_NO_WARNINGS
#include"test.h"
void mean()
{
	printf("*******************\n");
	printf("****   1.begin ****\n");
	printf("****   0.exit  ****\n");
	printf("*******************\n");
}
void game()
{
	//存放布置好的雷
	char mine[ROWS][COLS];
	//存放排查出来的雷的信息
	char show[ROWS][COLS];
	//初始化棋盘
	//1.mine数组为'0'
	//2.show数组为'*'
	InitBoard(mine, ROWS, COLS, '0');
	InitBoard(show, ROWS, COLS, '*');
	//打印棋盘
	//DisPlayBoard(mine, ROW, COL);
	DisPlayBoard(show, ROW, COL);
	//布置雷
	SetMine(mine, ROW, COL);
	//DisPlayBoard(mine, ROW, COL);
	//排查雷
	FindMine(mine, show, ROW, COL);
}
int main()
{
	srand((unsigned int)time(NULL));
	int input = 0;
	do
	{
		mean();
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏\n"); 
			break;
		}
	} while (input);
	return 0;
}