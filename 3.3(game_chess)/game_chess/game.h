#define _CRT_SECURE_NO_WARNINGS
#pragma once
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROW 3
#define COL 3

//初始化棋盘
void InitBoard (char board[ROW][COL], int r, int c);

//打印棋盘
void DisplayedBoard(char board[ROW][COL], int r, int c);

//玩家下棋'*'
void GamerMove(char board[ROW][COL], int x, int y);

//电脑下棋
void ComputerMove(char board[ROW][COL], int x, int y);

//是否有连子的出现
int GetisPrime(char board[ROW][COL], int r, int c);
