#include<iostream>
#include<vector>
#include<stack>
using namespace std;
struct point {
	int x, y;
	bool operator==(point p1)
	{
		return(x == p1.x && y == p1.y);
	}
}startpoint,endpoint;
vector<int>time1,time2;
int judge_dir(char dir, char newdir)
{
	if (newdir == 'N')
	{
		if (dir == 'N')
			return 0;
		else if (dir == 'S')
			return 2;
		else
			return 1;
	}
	else if (newdir == 'S')
	{
		if (dir == 'S')
			return 0;
		else if (dir == 'N')
			return 2;
		else
			return 1;
	}
	else if(newdir == 'E')
	{
		if (dir == 'E')
			return 0;
		else if (dir == 'W')
			return 2;
		else
			return 1;
	}
	else if (newdir == 'W')
	{
		if (dir == 'W')
			return 0;
		else if (dir == 'E')
			return 2;
		else
			return 1;
	}
}
void ser(point p1, vector<vector<int>>chess,vector<vector<int>>&vis,char dir,int times)
{
	vis[p1.x][p1.y] == 0;
	if (!(p1 == endpoint))
	{
		bool ifpush = false;
		if (times == 3)
		{
			time1.push_back(1);
			times = 0;
			ifpush = true;
		}
		if (vis[p1.x - 1][p1.y] != 0 && chess[p1.x - 1][p1.y] != 1 && chess[p1.x - 1][p1.y + 1] != 1)//N
		{
			point p2;
			p2.x = p1.x - 1;
			p2.y = p1.y;
			switch (judge_dir(dir, 'N'))
			{
			case 0:
				ser(p2, chess, vis, 'N', times+1);
				break;
			case 1:
				time1.push_back(2);
				ser(p2, chess, vis, 'N', 0);
				time1.pop_back();
				break;
			case 2:
				time1.push_back(3);
				ser(p2, chess, vis, 'N', 0);
				time1.pop_back();
				break;
			}
		}
	}
}
int main()
{
	int N, M;
	vector<vector<int>>chess;
	cin >> N >> M;
	vector<int>tem1(M + 2, 1);
	vector<vector<int>>vis(N+2,tem1);
	//创建棋盘

	chess.push_back(tem1);
	for (int i = 1;i <= N;i++)
	{
		vector<int>tem2;
		tem2.push_back(-1);
		for (int j = 1;j <= M;j++)
		{
			int num;
			cin >> num;
			tem2.push_back(num);
		}
		tem2.push_back(-1);
		chess.push_back(tem2);
	}
	chess.push_back(tem1);

	cin >> startpoint.x>>startpoint.y>>endpoint.x>>endpoint.y;
	char dir;
	cin >> dir;
	//初始化完成
	ser(startpoint, chess,vis, dir,0);
	return 0;
}