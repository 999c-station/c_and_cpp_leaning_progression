#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int n = 0;
	int k = 0;
	
	scanf("%d%d", &n, &k);
	int count = n;
	while (n >= k)
	{
		n = n - k;
		n++;
		count++;
	}
	printf("%d", count);
	return 0;
}