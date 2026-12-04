#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int street_length = 0,m=0,i=0,j=0;
	scanf("%d%d", &street_length,&m);
	int street[street_length + 1] ;
	int subway[m][2];
	for (i = 0;i <= street_length + 1;i++)
	{
		street[i] = 1;
	}
	for (i=0;i < m;i++)
	{
		for (j = 0;j < 2;j++)
		{
			scanf("%d", &subway[i][j]);
		}
	}
	for (i = 0;i < m;i++)
	{
		for (j = subway[i][0];j <= subway[i][1];j++)
		{
			street[j] = 0;
		}
	}
	int count = 0;
	for (i = 0;i <= street_length;i++)
	{
		if (street[i])
		{
			count++;
		}
		
	}
	printf("%d", count);
	return 0;
}