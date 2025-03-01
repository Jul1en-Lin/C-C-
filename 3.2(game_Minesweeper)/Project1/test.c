#include "game.h"



void menu()
{
	printf("*****   扫雷游戏   *****\n");
	printf("*****  1.开始游戏  *****\n");
	printf("*****  0.退出游戏  *****\n");
}
void game()
{
	char mine[ROWS][LISTS];
	char show[ROWS][LISTS];
	//初始化棋盘
	Initboard(mine, ROWS, LISTS, '0');//‘0’为雷
	Initboard(show, ROWS, LISTS, '*');//'*''

	DisplayedBoard( show, ROW, LIST );
	//DisplayedBoard( mine, ROW, LIST );

	//布置雷
	SetMine(mine, ROW, LIST);
	DisplayedBoard( mine, ROW, LIST );

	//排查雷
	FindMine(mine,show,ROW,LIST);
}
void test()
{
	menu();
	int input = 0;
	printf("输入：");
	

	do {
		scanf_s("%d", &input);
		switch (input)
		{
			case 1:
				srand((unsigned int)(time(NULL)));
				printf("开始游戏\n");
				game();
				break;
			case 0:
				break;
			default :
				printf("输入错误 请重新输入\n");
				break;
		}
	} while (input);
	
}

int main()
{
	test();
	return 0;
}