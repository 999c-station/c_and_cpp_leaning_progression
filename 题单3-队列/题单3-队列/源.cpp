#include"iostream"
using namespace std;
int main()
{
	int queue[10000] = { 0 };
	int qu_head = 0, count = 0,qu_end=0,n,i,input;
	cin >> n;
	for (i = 0;i < n;i++)
	{
		cin >> input;
		switch (input)
		{
		case 1:
			cin >> queue[qu_end];
			qu_end++;
			count++;
			continue;
		case 2:
			if (count)
			{
				queue[qu_head] = 0;
				qu_head++;
				count--;
			}
			else
				cout << "ERR_CANNOT_POP"<<endl;
			continue;
		case 3:
			if (count)
				cout << queue[qu_head]<<endl;
			else
				cout << "ERR_CANNOT_QUERY"<<endl;
			continue;
		case 4:
			cout << qu_end - qu_head<<endl;
			continue;
		}
	}
	return 0;
}