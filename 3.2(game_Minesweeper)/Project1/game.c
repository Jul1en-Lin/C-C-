#include "game.h"

int GetMineCount(char mine[ROWS][LISTS], int x, int y)
{
	return mine[x - 1][y] + mine[x - 1][y - 1] + mine[x][y - 1]
		+ mine[x + 1][y - 1] + mine[x + 1][y] + mine[x + 1][y + 1] +
		mine[x][y + 1] + mine[x - 1][y + 1] - 8 * '0';
}
void Initboard(char board[ROWS][LISTS], int r, int c,char set)
{
	int i = 0;
	for (i = 0;i <r ;i++)
	{
		int j = 0;
		for (j = 0;j < c;j++)
		{
			board[i][j] = set; 
		}
	}
}

void DisplayedBoard (char board[ROWS][LISTS], int r, int c)
{
	int i = 0;//打印列
	for (i = 0;i <= c;i++)
	{
		printf("%d ", i);
	}
	printf("\n");
	for (i = 1;i <= r;i++)
	{
		int j = 0;//打印行
		printf("%d ", i);
		for (j = 1;j <= c;j++)
		{
			printf("%c ", board[i][j]);
		}
		printf("\n");
	}
}

//1.布置雷
//2.在合法的坐标内
//3.设置的点没有雷
void SetMine(char board[ROWS][LISTS], int r, int c)
{
	int count = EASY_count;
	
	while (count)
	{
		int x = rand() % ROW + 1 ;
		int y = rand() % LIST + 1 ;
		if (board[x][y] == '0')
		{
			board[x][y] = '1';
			count--;
		}
	}
}
	
void FindMine(char mine[ROWS][LISTS], char show[ROWS][LISTS], int r, int c)
{
	int x = 0;
	int y = 0;
	

	int flag = 0;
	int win = 0;
	while ( win<r*c-EASY_count )
	{	
		printf("输入坐标排查雷\n");	
		scanf_s("%d %d", &x, &y);
		//判断坐标的合法性
		if (x >= 1 && x <= r && y >= 1 && y <= c)
		{
			
			
			if (mine[x][y] == '1')
			{
				printf("失败,雷的位置在\n");
				DisplayedBoard(mine, ROW, LIST);
				flag = 1;
				break;
			}
			else 
			{
				//如果这个坐标没有被排查过
				if (show [x][y] == '*')
				{
					//统计周围有几个雷
					int count = GetMineCount(mine, x, y);
					show[x][y] = count + '0';
					DisplayedBoard(show, ROW, LIST);
					win++;
				}
				else
				{
					printf("此坐标已经被排查过，请重新输入坐标\n");
				}
				
			}
		}
		else
		{
			printf("输入坐标有误，请重新输入\n");
		}
	}
	if (flag != 1)
	{
		printf("排雷成功，游戏胜利\n");
	}
}