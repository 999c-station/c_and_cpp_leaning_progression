#include"iostream"
#include"vector"
#include<string>
using namespace std;
string sum(string a, string b)
{
	int lenmax = max(a.size(), b.size());
	string sum, oppoa, oppob,output;
	for (int i = 0;i < a.size();i++)
		oppoa.push_back(a[a.size() - i - 1]);
	for (int i = 0;i < b.size();i++)
		oppob.push_back(b[b.size() - i - 1]);
	for (int i = b.size();i < a.size();i++)
		oppob.push_back('0');
	sum.push_back('0');
	for (int i = 0;i < lenmax;i++)
	{
		sum.push_back('0');
		sum[i] += oppoa[i] + oppob[i] - '0'*2;
		if (sum[i] - '0' > 9)
		{
			sum[i + 1]++;
			sum[i] -= 10;
		}
	}
	if (sum[sum.size() - 1] == '0')
		sum.pop_back();
	for (int i = 0;i < sum.size();i++)
	{
		output.push_back('0');
		output[i] = sum[sum.size() - 1 - i];
	}
	return output;
}
int main()
{
	int stairs;
	cin >> stairs;
	vector<string> turns(stairs, "0");
	for (int i = 0;i < stairs;i++)
	{
		if (i == 0)
			turns[i] = '1';
		else if (i == 1)
			turns[i] = '2';
		else
			turns[i] = sum(turns[i - 1], turns[i - 2]);
	}
	cout << turns[stairs - 1];
	return 0;
}