#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int num1 = 0;
	int num2 = 0;
	for (num1 = 3;num1 <= 100;num1 += 3)
		{
		num2 = num2 + num1;
		}
	printf("%d", num2);
	return 0;
}