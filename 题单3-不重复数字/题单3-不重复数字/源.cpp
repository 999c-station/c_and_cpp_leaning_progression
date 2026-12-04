#include"iostream"
#include<unordered_set>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T, n,x;
	cin >> T;
	for (int i = 0;i < T;i++)
	{
		cin >> n;
		unordered_set<int> seen;
		for (int j = 0;j < n;j++)
		{
			cin >> x;
			if (seen.insert(x).second)
			{
				cout << x << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}