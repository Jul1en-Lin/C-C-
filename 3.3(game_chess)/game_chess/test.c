#include "game.h"
#define _CRT_SECURE_NO_WARNINGS
void game()
{
	char board[ROW][COL] = { 0 };
	//初始化棋盘
	InitBoard(board, ROW, COL);
	DisplayedBoard(board, ROW, COL);

	//开始下棋，玩家先开始
	int isPrime;
	do 
	{
		GamerMove(board, ROW, COL);
		isPrime = GetisPrime(board,ROW,COL);
		if (isPrime != 1)
		{
			break;
		}
		ComputerMove(board, ROW,COL);
		DisplayedBoard(board,ROW,COL);
		isPrime = GetisPrime(board, ROW, COL);
		if (isPrime != 1)
		{
			break;
		}
		
	} while (1);
	switch (isPrime)
	{
	case 0:
		printf("平局\n");
		DisplayedBoard(board, ROW, COL);
		break;
	case '*':
		printf("玩家胜利\n");
		DisplayedBoard(board, ROW, COL);
		break;
	case '#':
		printf("电脑胜利\n");
		DisplayedBoard(board, ROW, COL);
		break;
	}
}
void menu()
{
	printf("*******  井字棋游戏  ******\n");
	printf("*******  1.开始游戏  ******\n");
	printf("*******  0.退出游戏  ******\n");
}
void test()
{
	menu();
	int input = 0;
	do
	{
		printf("请输入数字：");
		scanf_s("%d", &input);
		switch (input)
		{
		case 1:
			srand((unsigned int)time(NULL));
			game();
			break;
		case 0:
			printf("退出游戏\n");
			break;
		default:
			printf("输入错误，请重新输入\n");		
			break;
		}
	} while (input);
}
int main()
{
	test();
	return 0;
}