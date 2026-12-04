#include"iostream"
#include<string>
#include<vector>
using namespace std;
int main()
{
	string input, output;
	int num=0, n;
	cin >> n;
	for (int i = 0;i < n;i++)
	{
		cin >> input;
		if (input.size() > output.size())
		{
			num = i;
			output = input;
		}
		else if (input.size() == output.size())
		{
			for (int j = 0;j < input.size();j++)
			{
				if (input[j] < output[j])
				{
					break;
				}
				else if (input[j] == output[j])
					continue;
				else
				{
					output = input;
					num = i;
					break;
				}
			}
		}
	}
	cout << num + 1 << '\n' << output;
	return 0;
}