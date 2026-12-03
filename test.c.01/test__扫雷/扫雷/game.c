#define _CRT_SECURE_NO_WARNINGS
#include"test.h"


void InitBoard(char Board[][COLS], int r, int s, char set)
{
	int i = 0;
	for (i = 0; i < r; i++)
	{
		int j = 0;
		for (j = 0; j < r; j++)
		{
			Board[i][j] = set;
		}
	}
}

void DisPlayBoard(char Board[ROW][COL], int r, int s)
{
	printf(" "); // 两个空格对应行号的位置
	for (int j = 1; j < ROW + 1; j++)
	{
		printf("%d", j);
	}
	printf("\n");
	int i = 0;
	for (i = 1; i < ROW+1; i++)
	{
		printf("%d", i);
		int j = 0;
		for (j = 1; j < ROW+1; j++)
		{
			printf("%c", Board[i][j]);
		}
		printf("\n");
	}
}

void SetMine(char board[][COL], int r, int c)
{
	//布置10个雷
	//生成随机坐标，布置雷
	int count = EASY_COUNT;
	while(count)
	{
		int x = rand() % r + 1;
		int y = rand() % c + 1;
		if (board[x][y] == '0')
		{
			board[x][y] = '1';
			count--;
		}
	}
}


int GetMineCount(char mine[][COL], int x, int y)
{
	int count = 0;
	for (int i = x - 1; i <= x + 1; i++)
	{
		for (int j = y - 1; j <= y + 1; j++)
		{
			count += mine[i][j] - '0';
		}
	}
	return count;
}

void FindMine(char mine[][COL], char show[][COL], int r, int c)
{
	int x;
	int y;
	int win = 0;
	while (win < r * c - EASY_COUNT)
	{
		printf("请输入要排查的坐标:");
		scanf("%d%d", &x, &y);
		if (x >= 1 && x <= r && y >= 1 && y <= c)
		{
			if (show[x][y] != '*')
			{
				printf("已排查，重新输\n");
				continue;
			}
			if (mine[x][y] == '1')
			{
				printf("踩雷，炸死！！！！\n");
				DisPlayBoard(mine, ROW, COL);
				break;
			}
			else
			{
				//该位置不是雷，统计这个位置有几个雷
				int count = GetMineCount(mine, x, y);
				show[x][y] = count + '0';
				DisPlayBoard(show, ROW, COL);
				win++;

			}
		}
		else
		{
			printf("非法输入\n");
		}
		if (win == r * c - EASY_COUNT)
		{
			printf("排雷成功\n");
			DisPlayBoard(mine, ROW, COL);
		}
	}
}