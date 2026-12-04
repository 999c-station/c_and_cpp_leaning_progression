#define _CRT_SECURE_NO_WARNINGS
#include<math.h>
#include<stdio.h>
int main()
{
	int t;
	scanf("%d", &t);
	for (int i = 0;i < t;i++)
	{
		int n, m;
		scanf("%d%d", &n, &m);
		int hang=0, lie=0;
		float num, minnum;
		for (int a = 0;a < n;a++)
		{
			for (int b = 0;b < m;b++)
			{
				if (a == 0 && b == 0)
					scanf("%f", &minnum);
				else
				{
					scanf("%f", &num);
					if(num<minnum)
					{
						minnum = num;
						hang = a;
						lie = b;
					}
				}
			}
		}
		printf("%g %d %d\n", minnum, hang + 1, lie + 1);
	}
	return 0;
}