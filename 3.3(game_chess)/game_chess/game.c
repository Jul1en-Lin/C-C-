#include "game.h"
#define _CRT_SECURE_NO_WARNINGS

void InitBoard(char board[ROW][COL], int c, int r)
{
	int i = 0;
	for (i = 0;i < c ;i++)
	{
		int j = 0;
		for (j = 0;j < r;j++)
		{
			board[i][j] = ' ';
		}
	}
}


void DisplayedBoard(char board[ROW][COL], int r, int c)
{
	int i = 0;
	//打印 ‘|’ 分割线
	for (i = 0;i < r;i++)
	{
		int j = 0;
		for (j = 0;j < c;j++)
		{
			printf(" %c ", board[i][j]);
			if (j < c - 1)
			{
				printf("|");
			}
		}
		printf("\n");
		//打印‘---’和‘|’
		if (i < r - 1)
		{
			for (j = 0;j < c ;j++)
			{
				printf("---");
				if (j < c - 1)
				{
					printf("|");
				}
			}
			printf("\n");
		}
	}
}

void GamerMove(char board[ROW][COL], int r, int c)
{
	//判断输入坐标的合法性
	while (1)
	{
		printf("请选择下棋的坐标:");
		int x, y;
		scanf_s("%d %d", &x, &y);
		if (x > ROW || y > COL)
		{
			printf("坐标选择越界\n");
		}
		else if (board[x-1][y-1] == ' ')
		{
			board[x-1][y-1] = '*';
			break;
		}
		else
		{
			printf("此位置已有棋子\n");
		}
	}
}

void ComputerMove(char board[ROW][COL], int r, int c)
{
	while (1)
	{
		int x = rand() % r;
		int y = rand() % c;
		if (board[x][y] == ' ')
		{
			board[x][y] = '#'; 
			break;
		}
	}
}

int isFull(char board[ROW][COL], int r, int c)
{
	for (int i = 0;i < r;i++)
	{
		for (int j = 0;j < COL;j++)
		{
			if (board[i][j] == ' ')
			{
				return 1;//继续
			}
		}
	}
	return 0;//平局
}

int GetisPrime(char board[ROW][COL], int r, int c)
{
	//对角线
	if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[0][0] != ' ')
	{
		return board[0][0];
	}
	if (board[2][0] == board[1][1] && board[1][1] == board[0][2] && board[2][0] != ' ')
	{
		return board[2][0];
	}
	//行对齐
	for (int i = 0;i < ROW;i++)
	{
		if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][0] != ' ')
		{
			return board[i][0];
		}
	}
	//列对齐
	for (int j = 0;j < COL;j++)
	{
		if (board[0][j] == board[1][j] && board[1][j] == board[2][j] && board[0][j] != ' ')
		{
			return board[0][j];
		}
	}
	// 添加平局判断
	if (isFull(board, ROW, COL) == 0) {
		return 0; // 平局
	}
	return 1; // 游戏继续
}
