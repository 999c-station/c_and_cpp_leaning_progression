#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int arr1[10] = { 0 };
	int arr2[10] = { 0 };
	int i = 0,j = 0;
	for (;i < 10; i++)
	{
		scanf("%d", &arr1[i]);
	}
	for (i = 0;i < 10;i++)
	{
		arr2[i] = arr1[i];
	}
	for (i = 0;i < 10;i++)
	{
		for (j = 0;j < 10;j++)
		{
			if (arr2[i] > arr1[j] && arr1[j]>arr2[i-1])
			{
				arr2[i] = arr1[j];
			}
		}
	}
	for(i=0;i<10;i++)
	{
		printf("%d ", arr2[i]);
	}
	return 0;
}