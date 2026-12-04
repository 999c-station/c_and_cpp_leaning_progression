#include"iostream"
#include<string>
#include<vector>
#include<stack>
using namespace std;

int main()
{
	string input;
	cin >> input;
	int i = 0;
	vector<int>num(input.size(), 0);
	stack<char> box1;
	stack<int>box2;
	for (int i = 0;i < input.size();i++)
	{
		if (input[i] == '[' || input[i] == '(')
		{
			box1.push(input[i]);
			box2.push(i);
		}
		else
		{
			if (!box1.empty())
			{
				if ((box1.top() == '[' && input[i] == ']') || (box1.top() == '(' && input[i] == ')'))
				{
					box1.pop();
					num[i] = 1;
					num[box2.top()] = 1;
					box2.pop();
				}
				else
				{
					while (!box1.empty())
						box1.pop();
					while (!box2.empty())
						box2.pop();
				}
			}
		}
	}
	int len1=0, len2=0,end;
	for (int i = 0;i < input.size();i++)
	{
		if (num[i] == 1)
			len1++;
		else
			len1 = 0;
		if (len1 > len2)
		{
			end = i;
			len2 = len1;
		}
	}
	for (int i = 0;i < len2;i++)
		cout << input[end - len2 + 1+i];
	return 0;
}