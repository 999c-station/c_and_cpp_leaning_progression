#include"iostream"
#include<string>
#include<vector>
using namespace std;
int main()
{
	string a, b;
	cin >> a >> b;
	vector<int>anum, bnum, output;
	size_t lena=a.size(), lenb=b.size();
	for (int i = 1;i <= lena;i++)
		anum.push_back(a[lena-i] - '0');
	for (int i = 1;i <= lenb;i++)
		bnum.push_back(b[lenb-i] - '0');
	for (int i = 0;i < lena;i++)
	{
		for (int j = 0;j < lenb;j++)
		{
			output.push_back(0);
			output[i + j] += anum[i] * bnum[j];
		}
	}
	output.push_back(0);
	size_t lenoutput = output.size();
	for (int i = 0;i < lenoutput;i++)
	{
		again:
		if (output[i] > 9)
		{
			output[i + 1] += output[i] / 10;
			output[i] %= 10;
			goto again;
		}
	}
	for (int i = 1;i <= lenoutput;i++)
	{
		if (output[lenoutput - i]==0)
			output.pop_back();
		else
			break;
	}
	lenoutput = output.size();
	if (output.empty())
		cout << 0;
	else
	{
		for (int i = 1;i <= lenoutput;i++)
			cout << output[lenoutput - i];
	}
	return 0;
}