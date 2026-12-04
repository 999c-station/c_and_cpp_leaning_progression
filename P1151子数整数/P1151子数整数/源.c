#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int K = 0;
	scanf("%d", &K);
	int num = 0;
	int sub1=0, sub2=0, sub3 = 0;
	int flag = 0;
	for (num = 10000;num <= 30000;num++)
	{
		sub1 = num / 100;
		sub2 = num / 10 - (num / 10000) * 1000;
		sub3 = num - (num / 1000) * 1000;
		if (sub1 % K || sub2 % K || sub3 % K)
			continue;
		else
		{
			printf("%d\n", num);
			flag++;
		}

	}
	if (flag == 0)
		printf("No");
	return 0;
}