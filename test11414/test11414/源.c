#include <stdio.h>
#include <string.h>
#include <ctype.h>

int islegal(char number[])
{
	// 判断手机号合法性
	char threes[18][5] = { "133","153","180","181","189","130","131","132","155","156","134","135","136","137","138","182","183","184" };

	// 补齐判断
/********** Write your code here! **********/
	char* p = threes, * pend = threes;
	int judge = 0;
	pend += 18 * 3;
	while (p != pend)
	{
		if (strncmp(p, number, 3))
		{
			judge = 1;
			break;
		}
	}
	return judge;



/*******************************************/
} // islegal函数结束

// 计算短号函数
int update(char number[], char short_number[])
{
	if (!islegal(number)) // 非法
		return 0;

	// 补齐短号代码
/********** Write your code here! **********/
	else
	{
		short_number[0] = '6';
		for (int i = 1;i <= 5;i++)
			short_number[i] = number[i + 5];
		return 1;
	}



/*******************************************/
} // update函数结束

// 主函数
int main()
{
	int t;
	char number[20], short_number[10];

	scanf("%d", &t);
	while (t--)
	{
		scanf("%s", &number);
		printf("%s\n", (update(number, short_number) ? short_number : "error"));
	}
	return 0;
}