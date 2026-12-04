#include"iostream"
#include<string>
using namespace std;
unsigned long long stack[1000000];
int main()
{
	string input;
	int T, s_head = 0, i, j, n,count=0;
	cin >> T;
	for (i = 0;i < T;i++)
	{
		count = 0, s_head = 0;
		cin >> n;
		for (j = 0;j < n; j++)
		{
			cin >> input;
			if (input == "push")
			{
				cin >> stack[s_head];
				s_head++;
				count++;
			}
			else if (input == "pop")
			{
				if (count)
				{
					count--;
					s_head--;
				}
				else
					cout << "Empty"<<endl;
			}
			else if (input == "query")
			{
				if (count)

					cout << stack[s_head - 1] << endl;
				else
					cout << "Anguei!"<<endl;
			}
			else
			{
				cout << count<<endl;
			}
		}
	}
	return 0;
}