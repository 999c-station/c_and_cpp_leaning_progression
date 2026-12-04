#include<iostream>
#include<string>
#include<stack>
#include<vector>
using namespace std;
int countnum=0;
struct point {
	int x, y;
}p1;
stack<point>p;
void bfs(vector<string> chess, vector<vector<int>> &vis)
{
	if(vis[p.top().x - 1][p.top().y - 1] == 0)
	{
		countnum++;
		vis[p.top().x - 1][p.top().y - 1] = 1;
		if (chess[p.top().x][p.top().y] == '0')
		{
			if (chess[p.top().x - 1][p.top().y] == '1')
			{
				point p2;
				p2.x = p.top().x - 1;
				p2.y = p.top().y;
				p.push(p2);
				bfs(chess, vis);
				p.pop();
			}
			if (chess[p.top().x + 1][p.top().y] == '1')
			{
				point p2;
				p2.x = p.top().x + 1;
				p2.y = p.top().y;
				p.push(p2);
				bfs(chess, vis);
				p.pop();
			}
			if (chess[p.top().x][p.top().y-1] == '1')
			{
				point p2;
				p2.x = p.top().x ;
				p2.y = p.top().y-1;
				p.push(p2);
				bfs(chess, vis);
				p.pop();
			}
			if (chess[p.top().x ][p.top().y+1] == '1')
			{
				point p2;
				p2.x = p.top().x ;
				p2.y = p.top().y+1;
				p.push(p2);
				bfs(chess, vis);
				p.pop();
			}
		}
		else if (chess[p.top().x][p.top().y] == '1')
		{
			if (chess[p.top().x - 1][p.top().y] == '0')
			{
				point p2;
				p2.x = p.top().x - 1;
				p2.y = p.top().y;
				p.push(p2);
				bfs(chess, vis);
				p.pop();
			}
			if (chess[p.top().x + 1][p.top().y] == '0')
			{
				point p2;
				p2.x = p.top().x + 1;
				p2.y = p.top().y;
				p.push(p2);
				bfs(chess, vis);
				p.pop();
			}
			if (chess[p.top().x][p.top().y - 1] == '0')
			{
				point p2;
				p2.x = p.top().x;
				p2.y = p.top().y - 1;
				p.push(p2);
				bfs(chess, vis);
				p.pop();
			}
			if (chess[p.top().x][p.top().y + 1] == '0')
			{
				point p2;
				p2.x = p.top().x;
				p2.y = p.top().y + 1;
				p.push(p2);
				bfs(chess, vis);
				p.pop();
			}
		}
	}
	return;
}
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
		string str2,str3;
		str2.push_back('a');
		cin >> str3;
		str2 += str3;
		str2.push_back('a');
		chess.push_back(str2);
	}
	chess.push_back(str1);
	for (int i = 0;i < m;i++)
	{
		vector<int> zero(n, 0);
		vector<vector<int>> vis(n, zero);
		int x, y;
		cin >> x >> y;
		p1.x = x;
		p1.y = y;
		p.push(p1);
		bfs(chess, vis);
		cout << countnum<<'\n';
		countnum = 0;
	}
	return 0;
}