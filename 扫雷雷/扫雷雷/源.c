#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void game(void);
void debug_display(int arr[11][11]);

void print(void)
{
	printf("              扫雷游戏              \n");
	printf("------------------------------------\n");
	printf("-------------- 1.开始 --------------\n");
	printf("-------------- 0.退出 --------------\n");
	printf("------------------------------------\n");
	printf("请输入数字：");
}
int input = 0;
int main()
{
	print();
	again:
	scanf("%d", &input);
	switch (input)
	{
	case 1:
		game();
		break;
	case 0:
		return 0;
	default:
		printf("请重新输入：");
		goto again;
		break;
	}
	return 0;

}
void game(void)
{
	
	int i = 0,j=0;
	int mine[11][11] = { 0 };
	
	for (i = 0;i < 10;i++)
	{
		srand(time(NULL)+i);
		int random_num1 = rand() % 9 + 1;
		int random_num2 = rand() % 9 + 1;
		mine[random_num1][random_num2] = 1;
	}
	debug_display(mine);

	char graph[9][9] = { 0 };
	for (i = 0;i < 9;i++)
	{
		for (j = 0;j < 9;j++)
		{
			graph[i][j] = '*';
		}
	}
	go:
	for (i = 0;i <= 9;i++)
	{
		printf("%d ", i);
	}
	printf("\n");
	for (i = 1;i <= 9;i++)
	{
		printf("%d ", i);
		for (j = 0;j < 9;j++)
		{
			printf("%c ", graph[i - 1][j]);
		}
		printf("\n");
	}
	int coo[2] = { 0,0 };
	
	printf("请输入坐标（用空格隔开）：");
	for (i = 0;i <= 1;i++)
	{
		scanf("%d", &coo[i]);
	}
	if (mine[coo[0]][coo[1]] == 1)
	{
		printf("扫到雷了，你输了");
		return;
	}
	int count = 0;
	for (i = coo[0] - 1;i <= coo[0] + 1;i++)
	{
		for (j = coo[1] - 1;j <= coo[1] + 1;j++)
		{
			if (mine[i][j] == 1)
			{
				count++;
			}
		}
	}
	graph[coo[0]-1][coo[1]-1] =count+'0';
	goto go;
}
void debug_display(int arr[11][11])
{
	int i = 0, j = 0;
	for (i = 0;i < 11;i++)
	{
		for (j = 0;j < 11;j++)
		{
			printf("%d", arr[i][j]);
		}
		printf("\n");
	}
}