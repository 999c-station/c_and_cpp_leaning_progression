#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
void print(int n)
{
	if (n != 0)
	{
		int a = n % 10;
		print(n / 10);
		printf("%d ", a);
	}

}
int main()
{
	int num = 0;
	scanf("%d", &num);
	print(num);
	return 0;
}