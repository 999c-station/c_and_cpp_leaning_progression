#include<iostream>
#include<cmath>
#include<string>
#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int n,x=0;
	cin >> n;
	int y = n / 2 ;
	vector<int>temp(n, 0);
	vector<vector<int>>box(n, temp);
	box[x][y] = 1;
	for (int i = 2;i <= n * n;i++)
	{
		if (x == 0 && y != n - 1)
		{
			x = n - 1;
			y += 1;
			box[x][y] = i;
		}
		else if (y == n - 1 && x != 0)
		{
			y = 0;
			x -= 1;
			box[x][y] = i;
		}
		else if (x == 0 && y == n - 1)
		{
			x++;
			box[x][y] = i;
		}
		else
		{
			if (box[x - 1][y + 1] == 0)
			{
				x--;
				y++;
				box[x][y] = i;
			}
			else
			{
				x++;
				box[x][y] = i;
			}
		}
	}
	for (int i = 0;i < n;i++)
	{
		for (int j = 0;j < n;j++)
		{
			cout << box[i][j];
			if (j == n - 1)
				cout << '\n';
			else
				cout << ' ';
		}
	}
	return 0;
}