//#include <stdio.h>
//经典寻找100-200的素数题目题
//int main()
//{
//	int i = 0;
//	for (i = 100;i <= 200;i++)
//	{
//		int j = 0;
//		int flag = 1;
//		for (j = 2;j <= i - 1;j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//		{
//			printf("%d\n", i);
//		}
//	}
//	return 0;
//}

//#include <math.h>
//int main()
//{
//	int i = 0;
//	for (i = 101;i <= 200;i+=2)//排除偶数
//	{
//		int j = 0;
//		int flag = 1;
//		for (j = 2;j <= sqrt(i);j++)//优化 找一个因子
//		{
//			if (i % j == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//		{
//			printf("%d\n", i);
//		}
//	}
//	return 0;
//}


//int main()
//{//正向goto
//	printf("hehe\n");
//	goto next;
//	printf("haha\n");
//
//next :
//	printf("heihei\n");
//}


//int main()
//{
//
//next:printf("hehe\n");
//	goto next;//goto死循环
//}

//设置生成a~b的随机数
//a + rand () % (b-a+1)


//猜数字游戏
#include <stdlib.h>
#include <stdio.h>
#include <time.h> //时间戳
void menu()
{
	printf("******************\n");
	printf("****  1.play  ****\n");
	printf("****  0.exit  ****\n");
	printf("******************\n");
}

void game() {
	int random = rand() & 100 + 1;
	
	system("cls"); //清理屏幕 "clean screen"
	menu();
	//还能增加游戏难度 增加次数限制
	int count = 5;
	printf("请猜1~100之间的数字\n");
	//printf("%d", random);
	//while(1) 用count代替1 当count为0时结束循环
	while(count)
	 {	
		int r = 0;
		scanf_s("%d", &r);
	 
		if (r > random)
		{
			printf("大了\n");
		}
		else if (r < random)
		{
			printf("小了\n");
		}else{
			printf("输入正确 数字为%d\n", random);
			break;
		}
		count--;
		printf("还有%d次机会\n", count);
		
	}
	if (count == 0)
		{
			printf("没有次数了 游戏结束\n");
		}
	

}
int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));//生成随机数 根据随时变化的时间戳来改变rand的种子号
	do
	{
		menu();
		printf("请输入");
		
		scanf_s("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("游戏结束\n");
			break;
		default:
			printf("输入错误 重新输入\n");
			break;
		}
	} while (input);

		return 0;
}