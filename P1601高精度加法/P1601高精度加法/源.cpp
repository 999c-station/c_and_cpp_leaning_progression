#include"iostream"
#include<string>
using namespace std;
int main()
{
	string input1, input2;
	cin >> input1 >> input2;
	int num1[500] = { 0 }, num2[500] = { 0 }, output[501] = { 0 },i,len=0;
	for (i = 0;i < input1.size();i++)
		num1[i] = input1[input1.size() - i - 1]-'0';
	for (i = 0;i < input2.size();i++)
		num2[i] = input2[input2.size() - i - 1]-'0';
	for (i = 0;i < input1.size() || i < input2.size();i++)
	{
		output[i] += (num1[i] + num2[i]);
		len = i;
		if (output[i] > 9)
		{
			output[i] -= 10;
			output[i + 1] = 1;
			len = i + 1;
		}
	}
	i = 0;
	while (i<=len)
	{
		cout << output[len - i];
		i++;
	}
	return 0;
}