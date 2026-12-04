#include"iostream"
using namespace std;
int main()
{
	string str;
	int i,count=0;
	cin >> str;
	for (i = 0;i < str.size() / 2;i++)
	{
		if (str[i] != str[str.size() - 1 - i])
		{
			count++;
			cout << "no";
			break;
		}
	}
	if (count == 0)
		cout << "yes";
	return 0;
}
