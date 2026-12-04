#include"iostream"
#include<string>
using namespace std;
int main()
{
	string str;
	cin >> str;
	if (str[str.size() - 2] == 'e' && str[str.size() - 1] == 'r')
	{
		str.pop_back();
		str.pop_back();
		cout << str;
	}
	else if (str[str.size() - 2] == 'l' && str[str.size() - 1] == 'y')
	{
		str.pop_back();
		str.pop_back();
		cout << str;
	}
	else if (str[str.size() - 3] == 'i' && str[str.size() - 2] == 'n' && str[str.size() - 1] == 'g')
	{
		str.pop_back();
		str.pop_back();
		str.pop_back();
		cout << str;

	}
	else
		cout << str;

	return 0;
}