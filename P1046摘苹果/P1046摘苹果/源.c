#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int hight[10] = { 0 };
	int tall = 0;
	int i = 0,count=0;
	for (;i < 10;i++)
	{
		scanf("%d", &hight[i]);
	}
	scanf("%d", &tall);
	for (i = 0;i < 10;i++)
	{
		if (tall + 30 >= hight[i])
		{
			count++;
		}
	}
	printf("%d", count);
	return 0;
}