#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int data[7][2] = { 0 };
	int sum[7] = { 0 };
	int flag = 0;
	int day = 0;
	int i = 0,j=0;
	int max = 0, worst = 0;
	for (i = 0;i < 7; i++)
	{
		for (j = 0;j < 2;j++)
		{
			scanf("%d", &data[i][j]);
		}
	}
	for (i = 0;i < 7;i++)
	{
		sum[i] = data[i][0] + data[i][1];
		if (sum[i] > 8)
		{
			flag++;
		}
	}
	if (flag)
	{
		max = sum[0];
		for (i = 0;i < 7;i++)
		{
			if (max < sum[i])
			{
				max = sum[i];
				worst = i;

			}
		}
		printf("%d", worst+1);
	}
	else
	{
		printf("0");
	}
	return 0;
}