#include"iostream"
#include<vector>
using namespace std;
vector<int> jiecheng(vector<int> a, int n)
{
	int num = n + 1;
	vector<int> oppo(1,0);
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
			if(i!=a.size()-1)
				oppo.push_back(0);
		}
	}
	if (oppo[oppo.size() - 1] > 9)
	{
		oppo.push_back(0);
		oppo[oppo.size() - 1] += oppo[oppo.size() - 2] / 10;
		oppo[oppo.size() - 2] %= 10;
	}
	return oppo;
}
vector<int> sum(vector<int>a, vector<int>b)
{
	for (int i = a.size();i < b.size();i++)
	{
		a.push_back(0);
	}
	for (int i = 0;i < b.size();i++)
	{
		a[i] += b[i];
		if (a[i] > 9)
		{
			if (i == b.size() - 1)
				a.push_back(0);
			a[i + 1]++;
			a[i] -= 10;
		}
	}
	return a;
}
int main()
{
	int n;
	cin >> n;
	vector<vector<int>> turns(n);
	vector<int>sumnum;
	for (int i = 0;i < n;i++)
	{
		if (i == 0)
			turns[i].push_back(1);
		else if (i == 1)
			turns[i].push_back(2);
		else
			turns[i] = jiecheng(turns[i - 1], i);
		sumnum = sum(sumnum, turns[i]);
	}
	for (int i = 1;i <= sumnum.size();i++)
		cout << sumnum[sumnum.size() - i];
	return 0;
}