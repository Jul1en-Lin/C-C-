//#include <stdio.h>
//int main()
//{
//	int arr[5] = { 1,2,3,4,5 };
//	sizeof(arr);//数组字符所占字节长度
//	sizeof(arr[0]);//数组单个元素所占的字节长度
//
//	int sz = sizeof(arr) / sizeof(arr[0]);//计算数组元素个数
//	int i = 0;
//	for (i = 0;i < sz;i++)
//	{
//		scanf("%d ", &arr[i]);
//
//	}
//
//	for (i = 0;i < sz;i++)
//	{
//		printf("%d "，arr[i]);
//	}
//
//	printf("这个数组元素的个数为%d ", sz);
//	return 0;
//}
// 
// 
//多个字符从两端移动，向中间汇聚
//#include <stdio.h>
//#include <string.h>//strlen
//#include <stdlib.h>//system
//#include <windows.h>//Sleep
//int main()
//{
//	char arr1[] = "welcome to computer!!!";
//	char arr2[] = "######################";
//	int left = 0;
//	int right = strlen(arr1)-1;
//	//或者right=(sizeof(arr1) / sizeof(arr1[0]))-2; sizeof包含"\0"
//	
//	while (left <= right)
//	{
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		left++;
//		right--;
//		printf("%s\n", arr2);
//		Sleep(2000);//单位为ms
//		system("cls");
//	}
//	printf("%s", arr2);
//	return 0;
//}


//二分查找：给定一个升序整型数组，在数组中查找指定的值n，找到了就打印n的下标，找不到打印找不到
#include <stdio.h>
//1.挨个找
//int main()
//{
//	int arr1[] = {1,2,3,4,5,6,7,8,9,10};
//	int n = 0;
//	int sz = sizeof(arr1) / sizeof(arr1[0]);
//	int i = 0;
//	scanf_s("%d", &n);
//	int flag = 0;//找不到
//	for (i = 0;i < sz;i++)
//	{
//		
//		if (arr1[i] == n)
//		{
//			printf("n=arr[%d]", i);
//			flag = 1; //找到了
//			break;
//		}
//	}
//	if (flag == 0)
//	{
//		printf("找不到");
//	}
//	return 0;
//}

//2.二分查找（前提是有序的）
int main()
{
	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
	int n = 0;
	scanf_s("%d", &n);
	int sz = sizeof(arr1) / sizeof(arr1[0]);
	int left = 0;
	int right = sz;
	int flag = 0;//找不到
	while (left<=right)
	{	//mid = (left + right) / 2 的改进版
		int mid = left + ( right - left ) / 2;//mid放循环里面 不然每次mid不发生改变
		if (arr1[mid] < n)
		{
			left = mid + 1;
		}
		else if (arr1[mid] > n)
		{
			right = mid - 1;
		}
		else
		{
			printf("找到下标为%d", mid);
			flag = 1;
			break;
		}
	}
	if (flag == 0)
	{
		printf("找不到");
	}
	return 0;
}