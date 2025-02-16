////判断哪年哪月有几天
//#include <stdio.h>
//int is_leap_year(int y)
//{
//	if ((y % 4 == 0 && y % 100 == 0) || y % 400 == 0)
//	{
//		return 1;
//	}
//	else
//	{
//		return 0;
//	}
//}
//int the_day_of_month(int y, int m)
//{
//	int day[13] = { 0,31,28,31,30,31,30,31,31,30,30,31 };
//	int d = day[m];
//	if (is_leap_year(y) && m==2 )//判断闰年
//	{
//		d += 1;
//	}
//	return d;
//}
//int m;
//int y;
//int main()
//{
//	int year;
//	int month;
//	printf("请输入年份与月份\n");
//	scanf_s("%d %d", &year, &month);
//	int d=the_day_of_month(year,month);
//	printf("%d年%d月的天数有%d天", year, month, d);
//	return 0;
//}
#include <stdio.h>
#include "add.h"//自己创建的头文件用""

//导入静态库
#pragma comment(lib,"add.lib")
int add(int x, int y)
{
	return x + y;

}
int main()
{
	int a = 0;
	int b = 0;
	scanf_s("%d %d", &a, &b);
	int c = add(a, b);
	printf("%d", c);

	return 0;
}