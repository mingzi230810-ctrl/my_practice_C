#define _CRT_SECURE_NO_WARNINGS
#include"game.h"
void InitBoard(char board[ROWS][COLS], int rows, int cols, char set)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < rows; i++)
	{
		for (j = 0; j < cols; j++)
		{
			board[i][j] = set;
		}
	}
}
void DisplayBoard(char board[ROWS][COLS], int row, int col)
{
	int i = 0;
	int j = 0;
	printf("------扫雷游戏------\n");
	for (j = 0; j <= col; j++)
	{
		printf("%d ", j);
	}
	printf("\n");
	for (i = 1; i <= row; i++)
	{
		printf("%d ", i);
		for (j = 1; j <= col; j++)
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
	printf("------扫雷游戏------\n");
}
void SetMine(char board[ROWS][COLS], int row, int col)
{
	int count = EASY_COUNT;
	//x = 1-9
	//y = 1-9
	while (count)
	{
		int x = rand() % 9 + 1;
		int y = rand() % 9 + 1;
		if (board[x][y] == '0')
		{
			board[x][y] = '1';
			count--;
		}
	}
}
int get_main(char board[ROWS][COLS], int x, int y)
{
	return board[x - 1][y - 1] +
		board[x][y - 1] +
		board[x + 1][y - 1] +
		board[x + 1][y] +
		board[x + 1][y + 1] +
		board[x][y + 1] +
		board[x - 1][y + 1] +
		board[x - 1][y] - 8 * '0';
}
void FindMain(char main[ROWS][COLS], char show[ROWS][COLS], int row, int col)
{
	int x = 0;
	int y = 0;
	int win = 0;
	while (win <row*col-EASY_COUNT)
	{
		printf("请输入要排查的目标:");
		scanf("%d %d", &x, &y);
		if (x >= 1 && x <= row, y >= 1 && y <= col)
		{
			if (show[x][y] != '*')
			{
				printf("已输入过该坐标\n");
			}
			else
			{
				if (main[x][y] == '1')
				{
					printf("你被炸死辣！！！！！！！！！！！\n");
					DisplayBoard(main, ROW, COL);
					break;
				}
				else
				{
					win++;
					//统计main数组中x,y周围雷的个数
					int count = get_main(main, x, y);
					show[x][y] = count + '0';//转换成数字字符
					DisplayBoard(show, ROW, COL);
				}
			}
		}
		else
		{
			printf("输入错误，重输\n");
		}
	}
	if (win == row * col - EASY_COUNT)
	{
		printf("~~~~你胜利啦~~~~\n");
		DisplayBoard(main, ROW, COL);
	}
}