#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int ten, x;
	scanf("%d%d", &ten, &x);
	long sum = 1;
	int i = 0;
	for (i = 1;i < ten;i=i+1);
	{
		sum *=10;
	}
	sum += x;
	printf("%ld", sum);
	return 0;
}