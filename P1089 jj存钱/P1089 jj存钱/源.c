#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>


int main()
{
	int expected_money[12] = { 0 };
	int i = 0;
	int rest_money = 0;
	int mom_money = 0;
	int flag = 1;
	for (i = 0;i < 12;i++)
	{
		scanf("%d", &expected_money[i]);
	}
	for (i = 0;i < 12;i++)
	{
		if (rest_money + 300 < expected_money[i])
		{
			printf("%d", -(i + 1));
			flag = 0;
			break;
		}
		else
		{
			if (((rest_money + 300 - expected_money[i]) / 100) > 0)
			{
				mom_money = mom_money + ((rest_money + 300 - expected_money[i]) / 100) * 100;
				rest_money = rest_money + 300 - expected_money[i] - ((rest_money + 300 - expected_money[i]) / 100) * 100;
			}
			else
			{
				rest_money = rest_money + 300 - expected_money[i];
			}
		}
	}
	if (flag)
	{
		printf("%d", (mom_money* 12) / 10 + rest_money);
	}
	return 0;
}