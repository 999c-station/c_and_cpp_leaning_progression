#include"iostream"
#include<string>
#include<vector>
using namespace std;
bool judge(vector<int> anum, vector<int> bnum,size_t lena,size_t lenb)
{
	if (lena > lenb)
		return false;
	else if (lena < lenb)
		return true;
	else
	{
		for (int i = lena - 1;i >= 0;i--)
		{
			if (anum[i] > bnum[i])
				return false;
			else if (anum[i] < bnum[i])
				return true;
			else
				continue;
		}
		return false;
	}
}
int main()
{
	bool fuhao;
	string a, b;
	cin >> a >> b;
	size_t lena = a.size(), lenb = b.size();
	vector<int>anum, bnum, output(1,0);
	for (int i = 1;i <= lena;i++)
		anum.push_back(a[lena - i] - '0');
	for (int i = 1;i <= lenb;i++)
		bnum.push_back(b[lenb - i] - '0');
	fuhao = judge(anum, bnum,lena,lenb);
	if (fuhao)
	{
		for (int i = 0;i < lena;i++)
		{
			output[i] += bnum[i] - anum[i];
			if (output[i] < 0)
			{
				output[i] += 10;
				output.push_back(-1);
			}
			else
				output.push_back(0);
		}
		for (int i = lena;i < lenb;i++)
		{
			output[i] += bnum[i];
			if (output[i] < 0)
			{
				output[i] += 10;
				output.push_back(-1);
			}
			else
				output.push_back(0);
		}
		int outputsize = output.size();
		for (int i = 1;i <= outputsize;i++)
		{
			if (output[outputsize - i] == 0)
				output.pop_back();
			else
				break;
		}
		if (output.empty())
			cout << 0;
		else
		{
			cout << '-';
			for (int i = 1;i <= output.size();i++)
			{
				cout << output[output.size() - i];
			}
		}
	}
	else
	{
		for (int i=0;i<lenb;i++)
		{
			output[i] += anum[i] - bnum[i];
			if (output[i] < 0)
			{
				output[i] += 10;
				output.push_back(-1);
			}
			else
				output.push_back(0);
		}
		for (int i = lenb;i < lena;i++)
		{
			output[i] += anum[i];
			if (output[i] < 0)
			{
				output[i] += 10;
				output.push_back(-1);
			}
			else
				output.push_back(0);
		}
		int outputsize = output.size();
		for (int i = 1;i <= outputsize;i++)
		{
			if (output[outputsize - i] == 0)
				output.pop_back();
			else
				break;
		}
		if (output.empty())
			cout << 0;
		else
		{
			for (int i = 1;i <= output.size();i++)
			{
				cout << output[output.size() - i];
			}
		}
	}
	return 0;
}