#define _CRT_SECURE_NO_WARNINGS
#include "game.h"
void game()
{
	char mine[ROWS][COLS];//存放布置好的雷
	char show[ROWS][COLS];//存放排查出雷的信息
	//初始化棋盘
	//1.mine数组最开始全是0
	//2.show数组最开始全是*
	Initboard(mine, ROWS,COLS,'0');//数组传参
	Initboard(show, ROWS, COLS, '*');
	//打印棋盘
	//只需打印9*9的格子
	Displayboard(mine, ROW, COL);
	Displayboard(show, ROW, COL);
}

void menu()
{
	printf("**********************\n");
	printf("******* 1.play  ******\n");
	printf("******* 0.over  ******\n");
	printf("**********************\n");
	return 0;
}
int main()
{
	int input = 0;
	do
	{
		menu();//打印菜单
		printf("请输入>:");
		scanf("%d", &input);
		switch(input)
		{
			case 1:
			{
				game();
				break;
			}
			case 0:
			{
				printf("结束游戏\n");
				break;
			}
			default:
			{
				printf("选择错误，请重新选择\n");
			}
				
		}
	} while (input);
	return 0;
}