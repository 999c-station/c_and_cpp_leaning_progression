#include<iostream>
#include<string>
#include<vector>
#include<queue>
#include<stack>
using namespace std;
struct point {
	int x, y;
}p1;
queue<point>p;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m;
	cin >> n >> m;
	vector<string> chess;
	string str1(n + 2, 'a');
	chess.push_back(str1);

	for (int i = 1;i <= n;i++)
	{
		string str2, str3;
		str2.push_back('a');
		cin >> str3;
		str2 += str3;
		str2.push_back('a');
		chess.push_back(str2);
	}
	chess.push_back(str1);
	vector<int>tem1(n + 2, 0);
	vector<vector<int>>ans(n + 2, tem1);
	for (int i = 0;i < m;i++)
	{
		int x, y,countnum=0;
		stack<point> contain;
		cin >> x >> y;
		p1.x = x;
		p1.y = y;
		if (ans[p1.x][p1.y] > 0)
		{
			cout << ans[p1.x][p1.y]<<'\n';
			continue;
		}
		p.push(p1);
		contain.push(p1);
		while (!p.empty())
		{
			if (ans[p.front().x][p.front().y] == 0)
			{
				char a;
				countnum++;
				ans[p.front().x][p.front().y] = -1;
				if (chess[p.front().x][p.front().y] == '0')
					a = '1';
				else
					a = '0';
				point p2;
				if (chess[p.front().x - 1][p.front().y] == a)
				{
					p2.x = p.front().x - 1;
					p2.y = p.front().y;
					p.push(p2);
					contain.push(p2);
				}
				if (chess[p.front().x + 1][p.front().y] == a)
				{
					p2.x = p.front().x + 1;
					p2.y = p.front().y;
					p.push(p2);
					contain.push(p2);
				}
				if (chess[p.front().x][p.front().y-1] == a)
				{
					p2.x = p.front().x;
					p2.y = p.front().y-1;
					p.push(p2);
					contain.push(p2);
				}
				if (chess[p.front().x][p.front().y + 1] == a)
				{
					p2.x = p.front().x;
					p2.y = p.front().y + 1;
					p.push(p2);
					contain.push(p2);
				}
			}
			else
			{
				p.pop();
			}
		}
		while (!contain.empty())
		{
			ans[contain.top().x][contain.top().y] = countnum;
			contain.pop();
		}
		cout << countnum << '\n';
	}
	return 0;
}