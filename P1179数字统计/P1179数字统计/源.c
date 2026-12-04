#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int min = 0, max = 0;
	scanf("%d%d", &min, &max);
	int num = 0, count = 0,place=0;
	for (num = min;num <= max;num++)
	{
		place = num;
		again:
		if (place % 10 == 2)
		{
			count++;
			place = place / 10;
			goto again;


		}
		else if (place == 0)
		{
			continue;
		}
		else
		{
			place = place / 10;
			goto again;
		}
	}
	printf("%d", count);
	return 0;
}