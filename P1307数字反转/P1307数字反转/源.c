#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int change(int n)
{
	int c = 0,d=0;
	do
	{
		d = n % 10;
		n = n / 10;
		c = c * 10 + d;
	} while (n != 0);
	return c;
}
int main()
{
	int num = 0;
	scanf("%d", &num);
	int mun = change(num);
	printf("%d", mun);
	return 0;
}