#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	double arr1[n][2];
	int sum = 0;
	int i = 0, j = 0;
	for ( i = 0;i < n;i++)
	{
		for ( j = 0;j <= 1;j++)
		{
			scanf("%lf", &arr1[i][j]);
			
		}
		sum += (int)arr1[i][1];
	}
	int count = 0;
	int arr2[sum];
	for ( i = 0;i < n;i++)
	{
		for ( j = 1;j <= arr1[i][1];j++)
		{
			arr2[count] = (arr1[i][0] * j);
			count += 1;
		}
	}
	
	for ( i = 0;i < sum;i++)
	{
		if (arr2[i] != 0)
		{
			count = 1;
			for ( j = i + 1;j < sum;j++)
			{
				if (arr2[j] == arr2[i])
				{
					count++;
					arr2[j] = 0;
				}
			}
			if (count % 2 == 1)
			{
				printf("%d", arr2[i]);
				return 0;
			}

		}
	}
	return 0;
}