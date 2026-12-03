#pragma once

#include <stdio.h>
#include<stdlib.h>
#include<time.h>
#define ROW 9
#define COL 9
#define ROWS ROW + 2
#define COLS COL + 2
#define EASY_COUNT 10


void InitBoard(char Board[ROWS][COLS], int r, int s, char set);
void DisPlayBoard(char Board[ROW][COL], int r, int s);
void SetMine(char board[][COL], int r, int c);
void FindMine(char mine[][COL], char show[][COL], int r, int c);
