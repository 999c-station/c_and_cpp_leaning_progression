#include"iostream"
using namespace std;
int main()
{
	int N, arr[1001] = { 0 }, count = 0;;
	cin >> N;
	for (int i = 0;i < N;i++)
	{
		int num;
		cin >> num;
		arr[num]=1;
	}
	for (int i = 1;i < 1001;i++)
		count += arr[i];
	cout << count<<'\n';
	for (int i = 1;i < 1001;i++)
	{
		if (arr[i])
			cout << i<<' ';
	}
	return 0;
}