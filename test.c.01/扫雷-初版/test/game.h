#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#define ROW 9
#define COL 9
#define ROWS ROW + 2
#define COLS COL + 2
#define THUNDER 10
#define FLAG '@'//插旗标记，显示为 @

void InitBoard(char board[][COLS], int r, int c, int set);
void PrintBoard(char board[][COLS], int r, int c);
void PutBoard(char board[][COLS], int r, int c, int fx, int fy);
int GetMineCount(char board[][COLS], int x, int y);
int CountFlag(char board[][COLS], int r, int c);
int ExpandBoard(char mboard[][COLS], char sboard[][COLS], int x, int y);
void FindBoard(char mboard[][COLS], char sboard[][COLS], int r, int c);