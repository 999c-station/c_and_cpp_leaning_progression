#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main(void)
{
	int n, w, sum, t, num, total;
	float a;
	scanf("%d", &t);
	while (t--)
	{
		sum = 0;
		num = 0;
		scanf("%d\n", &n);
		total = n;
		while (n--)
		{
			scanf("%d", &w);
			sum = sum + w;
		}
		a = (float)sum / total;
		while (total--)
		{
			if (w> a)
			{
				num++;
			}
		}
	}
	printf("%d\n", num);
	return 0;
}