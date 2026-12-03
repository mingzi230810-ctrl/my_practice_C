#define _CRT_SECURE_NO_WARNINGS
#include"game.h"

void InitBoard(char board[][COLS], int r, int c, int set)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < r; i++)
	{
		for (j = 0; j < c; j++)
		{
			board[i][j] = set;
		}
	}
}


void PrintBoard(char board[][COLS], int r, int c)
{
	int i = 0;
	int j = 0;
	for (j = 0; j < c + 1; j++)
	{
		printf("%d ", j);
	}
	printf("\n");
	for (i = 1; i < r + 1; i++)
	{
		printf("%d ", i);
		for (j = 1; j < c + 1; j++)
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
}


//布雷：fx、fy 是玩家第一次点开的坐标，这里不放雷，保证第一下不会踩雷
void PutBoard(char board[][COLS], int r, int c, int fx, int fy)
{
	int count = THUNDER;
	while (count)
	{
		int x = rand() % r + 1;
		int y = rand() % c + 1;
		if (x == fx && y == fy)
		{
			continue;
		}
		if (board[x][y] != '1')
		{
			board[x][y] = '1';
			count--;
		}
	}
}


int GetMineCount(char board[][COLS], int x, int y)
{
	int count = 0;
	for (int i = x - 1; i <= x + 1; i++)
	{
		for (int j = y - 1; j <= y + 1; j++)
		{
			count += board[i][j] - '0';
		}
	}
	return count;
}


//统计棋盘上一共插了多少面旗
int CountFlag(char board[][COLS], int r, int c)
{
	int count = 0;
	for (int i = 1; i <= r; i++)
	{
		for (int j = 1; j <= c; j++)
		{
			if (board[i][j] == FLAG)
			{
				count++;
			}
		}
	}
	return count;
}


//递归展开：翻开(x,y)，如果周围没有雷，就把周围一圈也翻开，一直展开到有数字的格子为止
//返回值是本次一共翻开多少个格子
int ExpandBoard(char mboard[][COLS], char sboard[][COLS], int x, int y)
{
	int count = 0;
	int opened = 0;
	if (x < 1 || x > ROW || y < 1 || y > COL)
	{
		return 0;
	}
	if (sboard[x][y] != '*')
	{
		return 0;//已经翻开过，或者已经插旗，不再处理
	}
	count = GetMineCount(mboard, x, y);
	sboard[x][y] = count + '0';
	opened = 1;
	if (count == 0)//周围没有雷，继续递归展开相邻的格子
	{
		for (int i = x - 1; i <= x + 1; i++)
		{
			for (int j = y - 1; j <= y + 1; j++)
			{
				if (i == x && j == y)
				{
					continue;
				}
				opened += ExpandBoard(mboard, sboard, i, j);
			}
		}
	}
	return opened;
}


void FindBoard(char mboard[][COLS], char sboard[][COLS], int r, int c)
{
	int x = 0;
	int y = 0;
	int op = 0;
	int win = 0;
	int first = 1;//是不是第一次翻开
	int ch = 0;
	char line[100];
	//清掉菜单里 scanf 留下的换行符
	while ((ch = getchar()) != '\n' && ch != EOF)
	{
	}
	while (win < r * c - THUNDER)
	{
		printf("剩余雷数：%d\n", THUNDER - CountFlag(sboard, r, c));
		printf("请输入：行 列 [操作 1翻开 2插旗/取消旗]（输入 0 0 退出本局）：");
		if (fgets(line, sizeof(line), stdin) == NULL)
		{
			break;
		}
		op = 1;//只输入两个数时，默认是翻开
		if (sscanf(line, "%d%d%d", &x, &y, &op) < 2)
		{
			printf("输入格式错误，请重新输入\n");
			continue;
		}
		if (x == 0 && y == 0)
		{
			printf("退出本局\n");
			break;
		}
		if (x < 1 || x > r || y < 1 || y > c)
		{
			printf("非法输入，请重新输入\n");
			continue;
		}
		if (op == 2)//插旗或者取消插旗
		{
			if (sboard[x][y] == FLAG)
			{
				sboard[x][y] = '*';
				printf("已取消标记\n");
			}
			else if (sboard[x][y] == '*')
			{
				sboard[x][y] = FLAG;
				printf("已标记为雷\n");
			}
			else
			{
				printf("该位置已经翻开，不能标记\n");
				continue;
			}
			PrintBoard(sboard, r, c);
			continue;
		}
		if (sboard[x][y] == FLAG)
		{
			printf("该位置已插旗，请先取消标记\n");
			continue;
		}
		if (sboard[x][y] != '*')
		{
			printf("已排查过，重新输入\n");
			continue;
		}
		if (first)//第一次翻开之后才布雷
		{
			PutBoard(mboard, r, c, x, y);
			first = 0;
		}
		if (mboard[x][y] == '1')
		{
			printf("游戏结束，你被炸死啦！！！！\n");
			PrintBoard(mboard, r, c);
			printf("\n");
			break;
		}
		win += ExpandBoard(mboard, sboard, x, y);//递归展开
		PrintBoard(sboard, r, c);
		if (win >= r * c - THUNDER)
		{
			printf("排雷成功\n");
			PrintBoard(mboard, r, c);
			break;
		}
	}
}