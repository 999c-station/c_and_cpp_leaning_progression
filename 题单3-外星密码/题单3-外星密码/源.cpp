#include"iostream"
#include<string>
using namespace std;
int judgeDezip(string str1)
{
	int count = 0;
	for (int i = 0;i < str1.size();i++)
	{
		if (str1[i] == '[')
		{
			count++;
			break;
		}
	}
	return count;
}
string dezip(string str1,int num)
{
	string output1,output2;
	for (int i = 0;i < num;i++)
		output1 += str1;
	if (judgeDezip(output1))
	{
		for (int i = 0;i < output1.size();i++)
		{
			if (output1[i] != '[')
				output2 += output1[i];
			else
			{
				int count = 1,p=i;
				while (count)
				{
					p++;
					if (output1[p] == '[')
						count++;
					else if (output1[p] == ']')
						count--;
				}
				int num1,weiyi;
				if (output1[i + 2]-'0' <= 9)
				{
					num1 = (output1[i + 1] - '0') * 10 + output1[i + 2] - '0';
					weiyi = 3;
				}
				else
				{
					num1 = output1[i + 1] - '0';
					weiyi = 2;
				}
				string str3;
				for (int j = i + weiyi;j < p;j++)
					str3 += output1[j];
				output2+=dezip(str3, num1);
				i = p;
			}
		}
		return output2;
	}
	else
		return output1;
}
int main()
{
	string input;
	cin >> input;
	cout << dezip(input,1);
	return 0;
}