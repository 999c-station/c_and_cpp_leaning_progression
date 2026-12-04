#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int judge(int x)
{
	if (x < 0)
		x = -x;
	return x;
}
int main()
{
	int num = 0;
	int i = 0;
	int j = 0;
	int flag = 0;
	scanf("%d", &num);
	int arr1[num];
	for (i = 0;i < num;i++)
	{
		scanf("%d", &arr1[i]);
	}
	int arr2[num - 1];
	for (i = 0;i < num - 1;i++)
	{
		arr2[i] = (arr1[i + 1] - arr1[i]);
		arr2[i] = judge(arr2[i]);
	}
	for (i = 1;i < num ;i++)
	{
		flag = 0;
		for (j = 0;j < num - 1;j++)
		{
			if (arr2[j] == i)
			{
				flag = 1;
			}
		}
		if (flag == 0)
		{
			printf("Not jolly");
			return 0;
		}
	}
	printf("Jolly");
	return 0;
}