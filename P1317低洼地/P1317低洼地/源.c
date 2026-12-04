#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int height[10000] = { 0 };
int main()
{
	int n = 0,i=0,j=0,count=0;
	scanf("%d",&n);
	for (i = 0;i < n;i++)
	{
		scanf("%d",&height[i]);
	}
	
	for (i = 0;i < n;i++)//找第一个峰
	{
		if (height[i] > height[i + 1])
		{
			break;
		}
	}
	
	for (j = i;j < n;j++)//统计洼地个数
	{
		if (height[j] < height[j + 1] && height[j - 1] >= height[j])
		{
			count++;
		}
	}
	printf("%d", count);
	return 0;
}