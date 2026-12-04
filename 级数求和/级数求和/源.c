#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int k = 0;
	float n = 1.0;
	float sum = 0.0;
	scanf("%d", &k);
	for (;sum <= k;n++)
	{
		sum += 1 / n;
	}
	printf("%f", n);
	return 0;
}