#define _CRT_SECURE_NO_WARNINGS
//#define定义的标识符常量，后面不需要加分号
#define ROW 9
#define COL 9
#define ROWS ROW + 2
#define COLS COL + 2
//#define C 7;    错误写法

#include <stdio.h>

//接收初始化数组
void Initboard(char board[ROWS][COLS], int rows, int cols, int a);

//接收打印棋盘的数组
void Displayboard(char board[ROWS][COLS], int row, int col);