#include"iostream"
#include<string>
#include<vector>
using namespace std;
vector<int> sum(vector<int> a, vector<int> b, int n)
{
	vector<int> sum;
	for (int i = 0;i < a.size();i++)
		sum.push_back(a[i] + b[i]);
	for (int i = 0;i < a.size();i++)
	{
		if (sum[i] >= n)
		{
			if (i == a.size() - 1)
				sum.push_back(0);
			sum[i + 1] += 1;
			sum[i] -= n;
		}
	}
	return sum;
}
vector<int> daozhi(vector<int> a)
{
	vector<int> b(a.size(), 0);
	for (int i = 0;i < a.size();i++)
	{
		b[a.size() - i - 1] = a[i];
	}
	return b;
}
int main()
{
	bool huiwen=false;
	int N,p=0,count = 0;
	string M;
	cin >> N>>M;
	vector<int>num, opponum,output;
	size_t len = M.size();
	//初始化
	for (int i = 0;i < len;i++)
	{
		if (M[i] - '0' > 9)
			num.push_back(M[i] - 55);
		else
			num.push_back(M[i] - '0');
		if (M[len - i - 1] - '0' > 9)
			opponum.push_back(M[len - i - 1] - 55);
		else
			opponum.push_back(M[len - i - 1] - '0');
	}
	//计算
	again:
	count++;
	p = 0;
	output = sum(num, opponum, N);
	//判断
	for (int i = 0;i < output.size() / 2;i++)
	{
		if (output[i] != output[output.size() - i - 1])
		{
			huiwen = false;
			p++;
			break;
		}
	}
	if (p == 0)
		huiwen = true;
	//输出
	if (count > 30)
	{
		cout << "Impossible!";
		return 0;
	}
	if (huiwen)
		cout << "STEP=" << count;
	else
	{
		num = output;
		opponum = daozhi(num);
		goto again;
	}
	return 0;
}