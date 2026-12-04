#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	long long xl, xr, yl, yr;
	scanf("%d%d%d%d", &xl, &xr, &yl, &yr);
	long long arr[4] = { 0 };
	arr[0] = xl * yl;
	arr[1] = xr * yl;
	arr[2] = xl * yr;
	arr[3] = xr * yr;
	long long max = 0, min = 0;
	max = arr[0];
	min = arr[0];
	for (int i = 1;i < 4;i++)
	{
		if (max < arr[i])
			max = arr[i];
		if (min > arr[i])
			min = arr[i];
			
	}
	if()
	return 0;
}