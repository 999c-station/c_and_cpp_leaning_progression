#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	unsigned long long int num = 0;
	int i = 0;
	scanf("%llu", &num);
	do
	{
		num = num / 10;
		i++;
	} while (num);
	printf("ÊÇ%dÎ»Êý", i);
	return 0;
}