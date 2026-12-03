#define _CRT_SECURE_NO_WARNINGS
#include "game.h"

//初始化
void Initboard(char board[ROWS][COLS], int rows, int cols, int a)
{
	int i = 0;
	for (i = 0; i < rows; i++)//初始化行
	{
		int j = 0;
		for (j = 0; j < cols; j++)//初始话列
		{
			board[i][j] = a;//把传过来的'a'的值分别赋给棋盘
		}
	}
}
//打印棋盘
void Displayboard(char board[ROWS][COLS], int row, int col)
{
	printf("-------扫雷-------\n");
	int i = 0;
	for (i = 0; i <= row; i++)
	{
		printf("%d ", i);
	}
	printf("\n");
	for (i = 1; i <= row; i++)
	{
		printf("%d ", i);
		int j = 0;
		for (j = 1; j <= col; j++)
		{
			printf("%c ", board[i][j]);//注意打印的是字符布置整型
		}
		printf("\n");
	}
}