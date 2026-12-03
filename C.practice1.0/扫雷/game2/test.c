#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void menu()
{
	printf("**************************\n");
	printf("****     1.paly    *******\n");
	printf("****     0.over    *******\n");
	printf("**************************\n");
	printf("**************************\n");

}
void game()
{
	char main[ROWS][COLS] = { 0 };//存放布置好的雷的信息
	char show[ROWS][COLS] = { 0 };//存放排查出的雷的信息
	//初始化数组的内容为指定内容
	//main数组在没有布置雷的时候都是'0'
	InitBoard(main, ROWS, COLS,'0');
	//shwo数组在没有布置雷的时候都是'*'
	InitBoard(show, ROWS, COLS,'*');
	//设置雷
	SetMine(main,ROW,COL);
	DisplayBoard(show, ROW, COL);
	//DisplayBoard(main, ROW, COL);
	//排查雷
	FindMain(main, show, ROW, COL);
}
int main()
{
	int input = 0;
	//设置随机数的生成起点
	srand((unsigned)time(NULL));
	do
	{
		menu();
		printf("请选择:\n");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("请重新选择:\n");
			break;
		}
	} while (input);
	return 0;
}