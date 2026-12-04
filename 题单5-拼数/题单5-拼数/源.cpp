#include<iostream>
#include<vector>
#include<string>
#include<cstdlib>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	vector<string>box1, box2;
	int n;
	string str, maxnum;
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		cin >> str;
		box1.push_back(str);
	}
	while (!box1.empty())
	{
		int i = 0, num = 0;
		for (int j = 0;j < box1.size();j++)
		{
			if (maxnum.size() < box1[j].size())
				maxnum = box1[j];
		}
		while (i < box1.size())
		{
			int a = 0, b = 0;
			bool judge1 = false, judge2 = false;
			while (1)
			{
				if (a <= maxnum.size() - 1 && b <= box1[i].size() - 1)
				{
					if (maxnum[a] > box1[i][b])
						break;
					else if (maxnum[a] < box1[i][b])
					{
						num = i;
						maxnum = box1[i];
						break;
					}
				}
				else if (a <= maxnum.size() - 1)
				{
					b = 0;
					judge1 = true;
				}
				else if (b <= box1[i].size() - 1)
				{
					a = 0;
					judge2 = true;
				}
				if (a <= maxnum.size() - 2)
					a++;
				else if (b <= box1[i].size() - 2)
					b++;
				if (judge1 && judge2)
					break;
			}
			i++;
		}
		box2.push_back(maxnum);
		box1.erase(box1.begin() + num);
	}
	for (int i = 0;i < n;i++)
		cout << box2[i];
	return 0;
}