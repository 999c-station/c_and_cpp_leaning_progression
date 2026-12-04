#include"iostream"
#include<vector>
using namespace std;
vector<int> jiecheng(vector<int> a, int n)
{
	int num = n + 1;
	vector<int> oppo(1, 0);
	for (int i = 0;i < a.size();i++)
	{
		oppo[i] += a[i] * num;
		if (oppo[i] > 9)
		{
			oppo.push_back(0);
			oppo[i + 1] += oppo[i] / 10;
			oppo[i] %= 10;
		}
		else
		{
			if (i != a.size() - 1)
				oppo.push_back(0);
		}
	}
	again:
	if (oppo[oppo.size() - 1] > 9)
	{
		oppo.push_back(0);
		oppo[oppo.size() - 1] += oppo[oppo.size() - 2] / 10;
		oppo[oppo.size() - 2] %= 10;
		goto again;
	}
	return oppo;
}
int main()
{
	int t,max=0,min=0;
	cin >> t;
	vector<vector<int>> turns;
	vector<int>sam;
	for (int i = 0;i < t;i++)
	{
		int n, a,count=0;
		cin >> n >> a;
		if (n > max)
		{
			max = n;
			for (int j = min;j < max;j++)
			{
				turns.push_back(sam);
				if (j == 0)
					turns[j].push_back(1);
				else if (j == 1)
					turns[j].push_back(2);
				else
					turns[j] = jiecheng(turns[j - 1], j);
			}
			min = max;
		}
		for (int j = 0;j < turns[n - 1].size();j++)
		{
			if (turns[n - 1][j] == a)
				count++;
		}
		std::cout << count<<'\n';
	}
	return 0;
}