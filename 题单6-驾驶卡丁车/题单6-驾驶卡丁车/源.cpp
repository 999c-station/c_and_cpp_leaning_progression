#include<iostream>
#include<string>
#include<vector>
using namespace std;
int  main()
{
	int n, m;
	cin >> n >> m;
	int x, y;
	int tow = 1,v=0;
	vector<vector<char>>chess;
	vector<char>b(m + 2, '#');
	chess.push_back(b);
	for (int i = 0;i < n;i++)
	{
		vector<char> temp;
		temp.push_back('#');
		for (int j = 0;j < m ; j++)
		{
			char c;
			cin >> c;
			if (c == '*')
			{
				temp.push_back('.');
				x = i+1, y = j+1;
			}
			else
				temp.push_back(c);
		}
		temp.push_back('#');
		chess.push_back(temp);
	}
	chess.push_back(b);
	int cmdnum;
	cin >> cmdnum;
	for (int i = 0;i < cmdnum;i++)
	{
		char cmd;
		cin >> cmd;
		if (cmd == 'U')
			v++;
		else if (cmd == 'D')
			v = max(v - 1, 0);
		else if (cmd == 'L')
			tow--;
		else
			tow++;
		if (tow < 1)
			tow += 8;
		else if (tow > 8)
			tow -= 8;
		bool carsh = false;
		int npx, npy;
		switch (tow)
		{
		case 1:
			npx = -1, npy = 0;
			break;
		case 2:
			npx = -1, npy = 1;
			break;
		case 3:
			npx = 0, npy = 1;
			break;
		case 4:
			npx = 1, npy = 1;
			break;
		case 5:
			npx = 1, npy = 0;
			break;
		case 6:
			npx = 1;npy = -1;
			break;
		case 7:
			npx = 0, npy = -1;
			break;
		case 8:
			npx = -1, npy = -1;
			break;
		}
		if(tow%2)
		{
			for (int i = 1;i <= v;i++)
			{
				if (chess[x + i * npx][y + i * npy] == '#')
				{
					x += i * npx-npx;
					y += i * npy-npy;
					carsh = true;
					v = 0;
					break;
				}
			}
			if (!carsh)
			{
				x += v * npx;
				y += v * npy;
			}
		}
		else
		{
			for (int i = 1;i <= v;i++)
			{
				if ((chess[x + i * npx - npx][y + i * npy] == '#' && chess[x + i * npx][y + i * npy - npy] == '#')||chess[x + i * npx][y+i*npy]=='#')
				{
					x += i * npx - npx;
					y += i * npy - npy;
					carsh = true;
					v = 0;
					break;
				}
			}
			if (!carsh)
			{
				x += v * npx;
				y += v * npy;
			}
		}
		if (carsh)
			cout << "Crash!"<<' ';
		cout << x << ' ' << y << '\n';
	}
	return 0;
}