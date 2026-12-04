#include"iostream"
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m, arr[1000] = { 0 },num;
	cin >> n >> m;
	for (int i = 0;i < m;i++)
	{
		cin >> num;
		arr[num]++;
	}
	for (int i = 1;i <= n;i++)
	{
		for (int j = 0;j < arr[i];j++)
			cout << i<<' ';
	}
	return 0;
}