#include"iostream"
#include<string>
using namespace std;
int main()
{
	string str;
	int num[49] = { 0 }, i = 0, j = 0;
	cin >> str;
	while (str[i] != '@')
	{
		if (str[i] - '0' >= 0 && str[i] - '0' <= 9)
		{
			num[j] = num[j] * 10 + (int)(str[i] - '0');
			if (str[i + 1] == '.')
			{
				j++;
			}
		}
		else if (str[i] == '+')
		{
			num[j - 2] += num[j - 1];
			num[j - 1] = 0;
			j--;
		}
		else if (str[i] == '-')
		{
			num[j - 2] -= num[j - 1];
			num[j - 1] = 0;
			j--;
		}
		else if (str[i] == '*')
		{
			num[j - 2] *= num[j - 1];
			num[j - 1] = 0;
			j--;
		}
		else if (str[i] == '/')
		{
			num[j - 2] /= num[j - 1];
			num[j - 1] = 0;
			j--;
		}
		i++;
	}
	cout << num[0];
	return 0;
}