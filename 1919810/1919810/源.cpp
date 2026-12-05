#include<iostream>
#include<cmath>
#include<string>
#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
	int t;
	cin >> t;
	for (int i = 0;i < t;i++)
	{
		string input, str;
		cin >> input;
		bool judge = false;
		if (input[0] == '1')
		{
			if (input[1] == '3')
			{
				if (input[2] != '9')
					judge = true;
			}
			else if (input[1] == '5')
			{
				if (input[2] == '3' || input[2] == '5' || input[2] == '6')
					judge = true;
			}
			else if (input[1] == '8')
			{
				if (input[2] == '0' || input[2] == '1' || input[2] == '9' || input[2] == '2' || input[2] == '3' || input[2] == '4')
					judge = true;
			}
		}
		if (judge)
		{
			cout << 6;
			for (int j = 6;j <= 10;j++)
				cout << input[j];
		}
		else
			cout << "error";
		cout << '\n';
	}
	return 0;
}