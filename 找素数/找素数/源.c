#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int num = 100;
	int count = 2;
	for (;num <= 10000;num++)
	{
		
		for (count=2;count <= num - 1;count++)
		{
			if (num % count == 0)
			{
				break;
			}
		}
		if (count == num )
			printf("%d ", num);
	}
	return 0;
}