#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>


int main()
{
	int n = 0;
	scanf("%d", &n);
	int i = 0,j = 0;
	int count = 0;
	int pri_num[1230] = { 2 };
	for (i = 2;i < n;i++)
	{
		int flag = 1;
		for (j = 2;j < i;j++)
		{
			if (i%j == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag)
		{
			
			count++;
			pri_num[count] = i;
		}
	}
	//printf("%d", count);
	int x = 0, y = 0;
	for (i = 4;i <= n;i+=2)
	{
		for (x = 0;x < 1230;x++)
		{
			for (y = 0;y < 1230;y++)
			{
				if (i== pri_num[x] + pri_num[y])
				{
					printf("%d=%d+%d\n", i, pri_num[x], pri_num[y]);
					break;
				}
			}
			if (i == pri_num[x] + pri_num[y])
			{
				break;
			}
		}
	}

	return 0;
}