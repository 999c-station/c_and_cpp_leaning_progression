#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	char arr[256] = { '0' };
	scanf("%s", arr);
	int boys = 0, girls = 0,i=0;
	while (i < 256)
	{
		if (arr[i] == 'b')
		{

			if (arr[i + 1] == 'o' && arr[i + 2] == 'y')
			{
				i += 3;

			}
			else if (arr[i + 1] == 'o')
			{
				i += 2;
			}
			else
			{
				i++;
			}
			boys++;
		}
		else if (arr[i] == 'o')
		{
			if (arr[i + 1] == 'y')
			{
				i += 2;
			}
			else
			{
				i++;
			}
			boys++;
		}
		else if (arr[i] == 'y')
		{
			i++;
			boys++;
		}
		else if (arr[i] == 'g')
		{
			if (arr[i + 1] == 'i' && arr[i + 2] == 'r' && arr[i + 3] == 'l')
			{
				i += 4;
			}
			else if (arr[i + 1] == 'i' && arr[i + 2] == 'r')
			{
				i += 3;
			}
			else if (arr[i + 1] == 'i')
			{
				i += 2;
			}
			else
			{
				i++;
			}
			girls++;
		}
		else if (arr[i] == 'i')
		{

			if (arr[i + 1] == 'r' && arr[i + 2] == 'l')
			{
				i += 3;

			}
			else if (arr[i + 1] == 'r')
			{
				i += 2;
			}
			else
			{
				i++;
			}
			girls++;
		}
		else if (arr[i] == 'r')
		{
			if (arr[i + 1] == 'l')
			{
				i += 2;
			}
			else
				i++;
			girls++;
		}
		else if (arr[i] == 'l')
		{
			i++;
			girls++;
		}
		else
			i++;
	}
	printf("%d\n%d", boys, girls);


	return 0;
}