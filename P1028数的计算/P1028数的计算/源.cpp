#include<iostream>
#include<vector>
using namespace std;
int countn(int n,vector<int>&memo)
{
	int countnum=1;
	if (memo[n] != -1)
		return memo[n];
	else if (n != 1)
	{
		for (int i = 1;i <= n / 2;i++)
			countnum += countn(i,memo);
		memo[n] = countnum;
		return countnum;
	}
	else
		return 1;
}
int main()
{
	int n;
	cin >> n;
	vector<int>memo(n + 1, -1);
	cout<<countn(n,memo);
	return 0;
}