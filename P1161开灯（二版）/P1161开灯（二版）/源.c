#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int lamb[2000001] = { 0 };

int main()
{
	int n = 0, i = 0, j = 0;
	scanf("%d", &n);
	double arr1[5000][2] = { 0 };
	for (i = 0;i < n;i++)
	{
		for (j = 0;j < 2;j++)
		{
			scanf("%lf", &arr1[i][j]);

		}
	}
	for (i = 0;i < n;i++)
	{
		for (j = 1;j <= arr1[i][1];j++)
		{
			lamb[(int)(arr1[i][0] * j)]++;
		}
	}
	for (i = 0;i < 2000001;i++)
	{
		if (lamb[i] % 2 == 1)
		{
			printf("%d", i);
			return 0;
		}
	}
	return 0;
}